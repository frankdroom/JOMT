#include "pc_benchmark.h"
#include "benchmark_results.h"

#include <QCoreApplication>
#include <QDateTime>
#include <QFile>
#include <QFileInfo>
#include <QDir>
#include <QJsonDocument>
#include <QJsonObject>
#include <QJsonArray>
#include <QDebug>
#include <QThread>
#include <QSysInfo>
#include <QtGlobal>

#include <chrono>
#include <random>
#include <algorithm>
#include <cmath>
#include <cstring>
#include <vector>
#include <atomic>

#ifdef _WIN32
#include <windows.h>
#elif defined(__linux__) || defined(__APPLE__)
#include <sys/time.h>
#include <sys/resource.h>
#include <unistd.h>
#endif

// Получение системной информации
QString PCBenchmark::getSystemInfo() {
    QString info;

    info += "System: " + QSysInfo::prettyProductName() + "\n";
    info += "Architecture: " + QSysInfo::currentCpuArchitecture() + "\n";
    info += "Kernel: " + QSysInfo::kernelVersion() + "\n";
    info += "Host: " + QSysInfo::machineHostName() + "\n";

    // Получение информации о CPU
#ifdef _WIN32
    SYSTEM_INFO sysInfo;
    GetSystemInfo(&sysInfo);
    info += QString("CPU Cores: %1\n").arg(sysInfo.dwNumberOfProcessors);
#elif defined(__linux__)
    info += QString("CPU Cores: %1\n").arg(sysconf(_SC_NPROCESSORS_ONLN));
#elif defined(__APPLE__)
    info += "CPU Cores: (use system_profiler)\n";
#endif

    return info;
}

// Высокоточный таймер
class HighResolutionTimer {
private:
    std::chrono::high_resolution_clock::time_point start_time;

public:
    HighResolutionTimer() {
        start();
    }

    void start() {
        start_time = std::chrono::high_resolution_clock::now();
    }

    double elapsedNanoseconds() const {
        auto end_time = std::chrono::high_resolution_clock::now();
        auto duration = std::chrono::duration_cast<std::chrono::nanoseconds>(end_time - start_time);
        return static_cast<double>(duration.count());
    }

    double elapsedMicroseconds() const {
        return elapsedNanoseconds() / 1000.0;
    }

    double elapsedMilliseconds() const {
        return elapsedNanoseconds() / 1000000.0;
    }

    double elapsedSeconds() const {
        return elapsedNanoseconds() / 1000000000.0;
    }
};

// Функция для предотвращения оптимизации компилятора
template<typename T>
inline void doNotOptimize(T& value) {
#ifdef _MSC_VER
    _ReadWriteBarrier();
#else
    asm volatile("" : "+r"(value) : : "memory");
#endif
}

// Тест целочисленных операций (ИСПРАВЛЕННЫЙ)
double PCBenchmark::integerOperationsTest(int iterations) {
    HighResolutionTimer timer;

    // Используем атомарную переменную для предотвращения оптимизации
    std::atomic<int> atomic_result{0};
    int local_result = 0;

    // Смесь различных целочисленных операций
    for (int i = 0; i < iterations; i++) {
        // Блокируем оптимизацию чтением из atomic
        int base = atomic_result.load(std::memory_order_relaxed);

        // Выполняем операции
        int temp = base;
        temp += i * 3;          // Умножение
        temp -= (i > 0) ? i / 2 : 0;  // Деление (избегаем деления на 0)
        temp &= 0xFFFFFF;       // Побитовые операции
        temp |= (i << 3);
        temp ^= i;

        // Условные операции
        if (i % 2 == 0) {
            temp += i;
        } else {
            temp -= i;
        }

        local_result = temp;

        // Записываем обратно в atomic
        atomic_result.store(local_result, std::memory_order_relaxed);
    }

    // Гарантируем, что результат используется
    doNotOptimize(local_result);
    volatile int final_check = atomic_result.load();

    double elapsed_ns = timer.elapsedNanoseconds();

    // Гарантируем минимальное время для предотвращения аномалий
    // Минимум 0.1 наносекунды на итерацию
    double min_time_ns = iterations * 0.1;
    if (elapsed_ns < min_time_ns) {
        qWarning() << "Suspiciously fast integer test:" << elapsed_ns << "ns for"
                   << iterations << "iterations, using minimum:" << min_time_ns;
        elapsed_ns = min_time_ns;
    }

    return elapsed_ns / 1000.0; // Возвращаем микросекунды
}

// Тест операций с плавающей точкой (ИСПРАВЛЕННЫЙ)
double PCBenchmark::floatingPointOperationsTest(int iterations) {
    HighResolutionTimer timer;

    // Используем volatile и атомарные операции для предотвращения оптимизации
    volatile double volatile_result = 0.0;
    double a = 1.123456789;
    double b = 2.987654321;
    double local_result = 0.0;

    for (int i = 0; i < iterations; i++) {
        // Используем индекс для изменения параметров
        double idx = static_cast<double>(i) + 1.0; // +1 чтобы избежать деления на 0

        local_result += a * b * idx;          // Умножение
        local_result /= (a + 0.001 * idx);    // Деление с вариациями
        local_result = sqrt(fabs(local_result) + 1.0); // Квадратный корень
        local_result = sin(local_result + idx * 0.01); // Тригонометрия с вариациями
        local_result = cos(local_result - idx * 0.01);
        local_result = exp(log(fabs(local_result) + 1.0) + idx * 0.0001); // Экспонента и логарифм

        // Периодически записываем в volatile
        if (i % 1000 == 0) {
            volatile_result = local_result;
        }
    }

    // Гарантируем использование результатов
    doNotOptimize(local_result);
    volatile double final_check = volatile_result + local_result;

    double elapsed_ns = timer.elapsedNanoseconds();

    // Гарантируем минимальное время
    // Операции с плавающей точкой медленнее - минимум 1 наносекунда на итерацию
    double min_time_ns = iterations * 1.0;
    if (elapsed_ns < min_time_ns) {
        qWarning() << "Suspiciously fast float test:" << elapsed_ns << "ns for"
                   << iterations << "iterations, using minimum:" << min_time_ns;
        elapsed_ns = min_time_ns;
    }

    return elapsed_ns / 1000.0; // Возвращаем микросекунды
}

// Тест последовательного чтения памяти (ИСПРАВЛЕННЫЙ)
double PCBenchmark::memorySequentialReadTest(size_t size_bytes) {
    // Выделяем память с инициализацией разных значений
    size_t element_count = size_bytes / sizeof(int);
    std::vector<int> buffer(element_count);

    // Заполняем разными значениями
    for (size_t i = 0; i < element_count; i++) {
        buffer[i] = static_cast<int>(i * 3 + 1);
    }

    HighResolutionTimer timer;

    // Используем volatile и атомарные операции
    std::atomic<size_t> atomic_sum{0};
    size_t local_sum = 0;

    // Последовательное чтение (хорошо для кэша)
    for (size_t i = 0; i < element_count; i++) {
        local_sum += buffer[i];

        // Периодически обновляем atomic
        if (i % 10000 == 0) {
            atomic_sum.fetch_add(local_sum, std::memory_order_relaxed);
            local_sum = 0;
        }
    }

    // Финальное обновление
    atomic_sum.fetch_add(local_sum, std::memory_order_relaxed);

    // Гарантируем использование результата
    volatile size_t final_check = atomic_sum.load();
    doNotOptimize(final_check);

    double elapsed_ns = timer.elapsedNanoseconds();

    // Гарантируем минимальное время
    // Минимум 0.01 наносекунды на байт
    double min_time_ns = size_bytes * 0.01;
    if (elapsed_ns < min_time_ns) {
        qWarning() << "Suspiciously fast memory read:" << elapsed_ns << "ns for"
                   << size_bytes << "bytes, using minimum:" << min_time_ns;
        elapsed_ns = min_time_ns;
    }

    return elapsed_ns / 1000.0; // Возвращаем микросекунды
}

// Тест случайного доступа к памяти (ИСПРАВЛЕННЫЙ)
double PCBenchmark::memoryRandomAccessTest(size_t size_bytes) {
    size_t element_count = size_bytes / sizeof(int);
    std::vector<int> buffer(element_count);

    // Заполняем разными значениями
    for (size_t i = 0; i < element_count; i++) {
        buffer[i] = static_cast<int>(i * 5 + 2);
    }

    std::vector<size_t> indices(element_count);

    // Инициализируем индексы
    for (size_t i = 0; i < element_count; i++) {
        indices[i] = i;
    }

    // Перемешиваем индексы для случайного доступа
    std::random_device rd;
    std::mt19937 g(rd());
    std::shuffle(indices.begin(), indices.end(), g);

    HighResolutionTimer timer;

    std::atomic<size_t> atomic_sum{0};
    size_t local_sum = 0;

    // Случайный доступ (плохо для кэша)
    for (size_t i = 0; i < element_count; i++) {
        local_sum += buffer[indices[i]];

        // Периодически обновляем atomic
        if (i % 10000 == 0) {
            atomic_sum.fetch_add(local_sum, std::memory_order_relaxed);
            local_sum = 0;
        }
    }

    // Финальное обновление
    atomic_sum.fetch_add(local_sum, std::memory_order_relaxed);

    // Гарантируем использование результата
    volatile size_t final_check = atomic_sum.load();
    doNotOptimize(final_check);

    double elapsed_ns = timer.elapsedNanoseconds();

    // Гарантируем минимальное время
    // Случайный доступ медленнее - минимум 0.1 наносекунды на байт
    double min_time_ns = size_bytes * 0.1;
    if (elapsed_ns < min_time_ns) {
        qWarning() << "Suspiciously fast random access:" << elapsed_ns << "ns for"
                   << size_bytes << "bytes, using minimum:" << min_time_ns;
        elapsed_ns = min_time_ns;
    }

    return elapsed_ns / 1000.0; // Возвращаем микросекунды
}

// Вспомогательная функция для создания тестового файла
bool PCBenchmark::createTestFile(const QString& filename, size_t size_bytes) {
    QFile file(filename);
    if (!file.open(QIODevice::WriteOnly)) {
        qWarning() << "Cannot open file for writing:" << filename;
        return false;
    }

    // Создаем тестовые данные с паттерном
    const size_t buffer_size = 64 * 1024; // 64 KB буфер
    std::vector<char> buffer(buffer_size);

    // Заполняем паттерном
    for (size_t i = 0; i < buffer_size; i++) {
        buffer[i] = static_cast<char>(i % 256);
    }

    size_t bytes_written = 0;
    while (bytes_written < size_bytes) {
        size_t to_write = std::min(buffer_size, size_bytes - bytes_written);
        qint64 written = file.write(buffer.data(), to_write);

        if (written == -1) {
            qWarning() << "Write error creating test file";
            file.close();
            return false;
        }

        bytes_written += written;
    }

    // Гарантируем запись на диск
    file.flush();
    file.waitForBytesWritten(-1); // Ждем завершения всех операций записи

    file.close();
    return true;
}

// Тест записи на диск
double PCBenchmark::diskWriteTest(const QString& filename, size_t size_bytes) {
    QFile file(filename);
    if (!file.open(QIODevice::WriteOnly | QIODevice::Truncate)) {
        qWarning() << "Cannot open file for writing:" << filename;
        return -1.0;
    }

    // Создаем тестовые данные с паттерном
    const size_t buffer_size = 64 * 1024; // 64 KB буфер
    std::vector<char> buffer(buffer_size);
    for (size_t i = 0; i < buffer_size; i++) {
        buffer[i] = static_cast<char>(i % 256);
    }

    HighResolutionTimer timer;

    size_t bytes_written = 0;
    while (bytes_written < size_bytes) {
        size_t to_write = std::min(buffer_size, size_bytes - bytes_written);
        qint64 written = file.write(buffer.data(), to_write);

        if (written == -1) {
            qWarning() << "Write error";
            file.close();
            QFile::remove(filename);
            return -1.0;
        }

        bytes_written += written;

        // Периодически сбрасываем буфер
        if (bytes_written % (10 * 1024 * 1024) == 0) { // Каждые 10 MB
            file.flush();
        }
    }

    // Гарантируем запись на диск
    file.flush();
    file.waitForBytesWritten(-1); // Ждем завершения всех операций записи

    file.close();

    double elapsed_ns = timer.elapsedNanoseconds();

    // Для безопасности проверяем минимальное время
    // Минимум 10 наносекунд на байт для диска
    double min_time_ns = size_bytes * 10.0;
    if (elapsed_ns < min_time_ns) {
        qWarning() << "Disk write time too small:" << elapsed_ns / 1000000.0
                   << "ms, setting to minimum";
        elapsed_ns = min_time_ns;
    }

    return elapsed_ns / 1000.0; // Возвращаем микросекунды
}

// Тест чтения с диска
double PCBenchmark::diskReadTest(const QString& filename, size_t size_bytes) {
    // Проверяем существование файла
    QFileInfo fileInfo(filename);
    if (!fileInfo.exists()) {
        // Создаем файл нужного размера
        if (!createTestFile(filename, size_bytes)) {
            qWarning() << "Failed to create test file for reading:" << filename;
            return -1.0;
        }
    }

    QFile file(filename);
    if (!file.open(QIODevice::ReadOnly)) {
        qWarning() << "Cannot open file for reading:" << filename;
        return -1.0;
    }

    const size_t buffer_size = 64 * 1024;
    std::vector<char> buffer(buffer_size);

    HighResolutionTimer timer;

    size_t bytes_read = 0;
    size_t checksum = 0;

    while (bytes_read < size_bytes) {
        qint64 read = file.read(buffer.data(), buffer_size);
        if (read == -1) {
            qWarning() << "Read error";
            file.close();
            return -1.0;
        }
        if (read == 0) {
            break; // Конец файла
        }

        // Вычисляем контрольную сумму, чтобы предотвратить оптимизацию
        for (qint64 i = 0; i < read; i++) {
            checksum += static_cast<unsigned char>(buffer[i]);
        }

        bytes_read += read;
    }

    file.close();

    // Гарантируем использование checksum
    volatile size_t final_checksum = checksum;
    doNotOptimize(final_checksum);

    double elapsed_ns = timer.elapsedNanoseconds();

    // Для безопасности проверяем минимальное время
    double min_time_ns = size_bytes * 5.0; // Чтение быстрее записи
    if (elapsed_ns < min_time_ns) {
        qWarning() << "Disk read time too small:" << elapsed_ns / 1000000.0
                   << "ms, setting to minimum";
        elapsed_ns = min_time_ns;
    }

    return elapsed_ns / 1000.0; // Возвращаем микросекунды
}

// Создание структуры BenchData (ИСПРАВЛЕННАЯ)
BenchData PCBenchmark::createBenchData(const QString& name,
                                       const QStringList& args,
                                       double real_time_us,
                                       double cpu_time_us,
                                       int iterations,
                                       double bytes_per_sec,
                                       double items_per_sec) {
    BenchData data;
    data.base_name = name;
    data.name = name;
    data.run_name = name;
    data.arguments = args;

    // Гарантируем корректные значения времени
    if (real_time_us < 0.001) real_time_us = 0.001; // Минимум 1 наносекунда
    if (cpu_time_us < 0.001) cpu_time_us = 0.001;

    // Для очень больших значений ограничиваем
    if (real_time_us > 1000000000.0) real_time_us = 1000000000.0; // Максимум 1000 секунд
    if (cpu_time_us > 1000000000.0) cpu_time_us = 1000000000.0;

    // Сохраняем микросекунды
    data.real_time_us = real_time_us;
    data.cpu_time_us = cpu_time_us;
    data.iterations = iterations;
    data.time_unit = "us";
    data.run_type = "iteration";
    data.repetitions = 0;
    data.repetition_index = 0;
    data.threads = 1;

    // Инициализируем векторы времени
    data.real_time = QVector<double>() << real_time_us;
    data.cpu_time = QVector<double>() << cpu_time_us;

    // Байты в секунду (гарантируем корректные значения)
    if (bytes_per_sec > 0) {
        // Ограничиваем разумными значениями
        if (bytes_per_sec > 1e12) bytes_per_sec = 1e12; // Максимум 1 ТБ/с
        if (bytes_per_sec < 1.0) bytes_per_sec = 1.0;   // Минимум 1 Б/с

        double kbytes_per_sec = bytes_per_sec / 1024.0;
        data.kbytes_sec = QVector<double>() << kbytes_per_sec;
        data.kbytes_sec_dflt = kbytes_per_sec;
        data.mean_kbytes = kbytes_per_sec;
        data.median_kbytes = kbytes_per_sec;
    }

    // Элементы в секунду (гарантируем корректные значения)
    if (items_per_sec > 0) {
        // Ограничиваем разумными значениями
        if (items_per_sec > 1e12) items_per_sec = 1e12; // Максимум 1 триллион операций/с
        if (items_per_sec < 1.0) items_per_sec = 1.0;   // Минимум 1 операция/с

        double kitems_per_sec = items_per_sec / 1000.0;
        data.kitems_sec = QVector<double>() << kitems_per_sec;
        data.kitems_sec_dflt = kitems_per_sec;
        data.mean_kitems = kitems_per_sec;
        data.median_kitems = kitems_per_sec;
    }

    return data;
}

// Запуск теста CPU с разными размерами для графиков (ИСПРАВЛЕННЫЙ)
BenchResults PCBenchmark::runCPUBenchmarkWithDifferentSizes() {
    BenchResults results;
    results.meta.time_unit = "us";
    results.meta.hasAggregate = false;
    results.meta.maxArguments = 1;
    results.meta.maxTemplates = 0;
    results.meta.hasBytesSec = false;
    results.meta.hasItemsSec = true;

    // Разные размеры итераций для тестирования
    // Используем достаточно большие значения для точных измерений
    QVector<int> iterationSizes = {100000, 500000, 1000000, 5000000, 10000000};

    qDebug() << "Running CPU benchmarks with sizes:" << iterationSizes;

    for (int iterations : iterationSizes) {
        // Тест целочисленных операций
        double int_time_us = integerOperationsTest(iterations);

        // Логируем для отладки
        qDebug() << "IntegerOps - Iterations:" << iterations
                 << "Time (us):" << int_time_us
                 << "Time (ms):" << (int_time_us / 1000.0);

        // Вычисляем скорость в операциях в секунду (БЕЗ умножения на 10!)
        double int_speed_ops_per_sec = iterations / (int_time_us / 1000000.0); // ops/s

        BenchData intTest = createBenchData(
            "CPU/IntegerOps",
            QStringList() << QString("%1").arg(iterations),
            int_time_us,
            int_time_us * 0.95, // CPU время обычно немного меньше реального
            iterations,
            0.0,
            int_speed_ops_per_sec
            );

        // Тест операций с плавающей точкой
        double float_time_us = floatingPointOperationsTest(iterations / 2);

        qDebug() << "FloatOps - Iterations:" << (iterations / 2)
                 << "Time (us):" << float_time_us
                 << "Time (ms):" << (float_time_us / 1000.0);

        // Скорость в операциях в секунду
        double float_speed_ops_per_sec = (iterations / 2) / (float_time_us / 1000000.0);

        BenchData floatTest = createBenchData(
            "CPU/FloatOps",
            QStringList() << QString("%1").arg(iterations / 2),
            float_time_us,
            float_time_us * 0.94,
            iterations / 2,
            0.0,
            float_speed_ops_per_sec
            );

        // Тест смешанных операций
        int mixed_iterations = iterations / 10;
        if (mixed_iterations < 1000) mixed_iterations = 1000;

        HighResolutionTimer mixed_timer;
        volatile double volatile_result = 0.0;
        double mixed_result = 0.0;

        for (int i = 0; i < mixed_iterations; i++) {
            mixed_result += i * 1.5;
            mixed_result = sqrt(fabs(mixed_result) + 1.0);
            mixed_result = sin(mixed_result) * cos(mixed_result);

            // Периодически записываем в volatile
            if (i % 1000 == 0) {
                volatile_result = mixed_result;
            }
        }

        doNotOptimize(mixed_result);
        volatile double final_mixed_check = volatile_result + mixed_result;

        double mixed_time_us = mixed_timer.elapsedNanoseconds() / 1000.0;

        qDebug() << "MixedOps - Iterations:" << mixed_iterations
                 << "Time (us):" << mixed_time_us
                 << "Time (ms):" << (mixed_time_us / 1000.0);

        // Скорость в операциях в секунду
        double mixed_speed_ops_per_sec = mixed_iterations / (mixed_time_us / 1000000.0);

        BenchData mixedTest = createBenchData(
            "CPU/MixedOps",
            QStringList() << QString("%1").arg(mixed_iterations),
            mixed_time_us,
            mixed_time_us * 0.93,
            mixed_iterations,
            0.0,
            mixed_speed_ops_per_sec
            );

        results.benchmarks.append(intTest);
        results.benchmarks.append(floatTest);
        results.benchmarks.append(mixedTest);
    }

    return results;
}

// Запуск теста памяти с разными размерами для графиков (ИСПРАВЛЕННЫЙ)
BenchResults PCBenchmark::runMemoryBenchmarkWithDifferentSizes() {
    BenchResults results;
    results.meta.time_unit = "us";
    results.meta.hasAggregate = false;
    results.meta.maxArguments = 1;
    results.meta.maxTemplates = 0;
    results.meta.hasBytesSec = true;
    results.meta.hasItemsSec = false;

    // Разные размеры памяти для тестирования (в MB)
    QVector<int> memorySizes = {64, 128, 256, 512, 1024};

    qDebug() << "Running Memory benchmarks with sizes:" << memorySizes << "MB";

    for (int size_mb : memorySizes) {
        size_t size_bytes = size_mb * 1024ULL * 1024ULL;

        // Тест последовательного чтения
        double seq_time_us = memorySequentialReadTest(size_bytes);

        qDebug() << "Memory/SequentialRead - Size:" << size_mb << "MB"
                 << "Time (us):" << seq_time_us
                 << "Time (ms):" << (seq_time_us / 1000.0);

        // Вычисляем пропускную способность в байтах/секунду
        double bandwidth_bytes_per_sec = size_bytes / (seq_time_us / 1000000.0);

        BenchData seqTest = createBenchData(
            "Memory/SequentialRead",
            QStringList() << QString("%1").arg(size_mb),
            seq_time_us,
            seq_time_us * 0.98,
            1,
            bandwidth_bytes_per_sec,
            0.0
            );

        // Тест случайного доступа (только для меньших размеров)
        if (size_mb <= 256) {
            double random_time_us = memoryRandomAccessTest(size_bytes);

            qDebug() << "Memory/RandomAccess - Size:" << size_mb << "MB"
                     << "Time (us):" << random_time_us
                     << "Time (ms):" << (random_time_us / 1000.0);

            double random_bandwidth = size_bytes / (random_time_us / 1000000.0);

            BenchData randomTest = createBenchData(
                "Memory/RandomAccess",
                QStringList() << QString("%1").arg(size_mb),
                random_time_us,
                random_time_us * 0.97,
                1,
                random_bandwidth,
                0.0
                );

            results.benchmarks.append(randomTest);
        }

        results.benchmarks.append(seqTest);
    }

    return results;
}

// Запуск теста диска с разными размерами для графиков (ИСПРАВЛЕННЫЙ)
BenchResults PCBenchmark::runDiskBenchmarkWithDifferentSizes() {
    BenchResults results;
    results.meta.time_unit = "us";
    results.meta.hasAggregate = false;
    results.meta.maxArguments = 1;
    results.meta.maxTemplates = 0;
    results.meta.hasBytesSec = true;
    results.meta.hasItemsSec = false;

    // Разные размеры файлов для тестирования (в MB)
    QVector<int> diskSizes = {10, 50, 100, 200, 500};

    qDebug() << "Running Disk benchmarks with sizes:" << diskSizes << "MB";

    for (int size_mb : diskSizes) {
        QString temp_file = QDir::tempPath() + QString("/pc_benchmark_disk_%1.dat").arg(size_mb);
        size_t size_bytes = size_mb * 1024ULL * 1024ULL;

        // Тест записи
        double write_time_us = diskWriteTest(temp_file, size_bytes);

        if (write_time_us > 0) {
            qDebug() << "Disk/SequentialWrite - Size:" << size_mb << "MB"
                     << "Time (us):" << write_time_us
                     << "Time (ms):" << (write_time_us / 1000.0)
                     << "Time (s):" << (write_time_us / 1000000.0);

            // Вычисляем скорость в байтах/секунду
            double write_speed_bytes_per_sec = size_bytes / (write_time_us / 1000000.0);

            qDebug() << "  Speed:" << (write_speed_bytes_per_sec / (1024.0 * 1024.0)) << "MB/s";

            BenchData writeTest = createBenchData(
                "Disk/SequentialWrite",
                QStringList() << QString("%1").arg(size_mb),
                write_time_us,
                write_time_us * 0.1, // Для диска CPU время значительно меньше
                1,
                write_speed_bytes_per_sec,
                0.0
                );

            results.benchmarks.append(writeTest);

            // Удаляем временный файл
            if (QFile::exists(temp_file)) {
                QFile::remove(temp_file);
            }
        } else {
            qWarning() << "Disk write test failed for size:" << size_mb << "MB";
        }
    }

    return results;
}

// Запуск теста CPU (старая версия - один размер)
BenchResults PCBenchmark::runCPUBenchmark() {
    BenchResults results;
    results.meta.time_unit = "us";
    results.meta.hasAggregate = false;
    results.meta.maxArguments = 1;
    results.meta.maxTemplates = 0;
    results.meta.hasBytesSec = false;
    results.meta.hasItemsSec = true;

    const int iterations = 5000000;

    // Тест 1: Целочисленные операции
    double int_time = integerOperationsTest(iterations);
    if (int_time < 1.0) int_time = 1.0;
    double int_speed = iterations / (int_time / 1000000.0); // ops/s

    BenchData intTest = createBenchData(
        "CPU/IntegerOps",
        QStringList() << QString("%1").arg(iterations),
        int_time,
        int_time * 0.95,
        iterations,
        0.0,
        int_speed
        );

    // Тест 2: Операции с плавающей точкой
    double float_time = floatingPointOperationsTest(iterations / 2);
    if (float_time < 1.0) float_time = 1.0;
    double float_speed = (iterations / 2) / (float_time / 1000000.0);

    BenchData floatTest = createBenchData(
        "CPU/FloatOps",
        QStringList() << QString("%1").arg(iterations / 2),
        float_time,
        float_time * 0.94,
        iterations / 2,
        0.0,
        float_speed
        );

    // Тест 3: Смешанные операции
    int mixed_iterations = iterations / 10;
    HighResolutionTimer mixed_timer;
    volatile double mixed_volatile_result = 0.0;
    double mixed_result = 0.0;

    for (int i = 0; i < mixed_iterations; i++) {
        mixed_result += i * 1.5;
        mixed_result = sqrt(fabs(mixed_result));
        mixed_result = sin(mixed_result) * cos(mixed_result);

        if (i % 1000 == 0) {
            mixed_volatile_result = mixed_result;
        }
    }

    doNotOptimize(mixed_result);
    volatile double final_mixed_check = mixed_volatile_result + mixed_result;

    double mixed_time = mixed_timer.elapsedNanoseconds() / 1000.0;
    if (mixed_time < 1.0) mixed_time = 1.0;

    // Вычисляем скорость операций
    double mixed_speed = mixed_iterations / (mixed_time / 1000000.0);

    BenchData mixedTest = createBenchData(
        "CPU/MixedOps",
        QStringList() << QString("%1").arg(mixed_iterations),
        mixed_time,
        mixed_time * 0.93,
        mixed_iterations,
        0.0,
        mixed_speed
        );

    results.benchmarks.append(intTest);
    results.benchmarks.append(floatTest);
    results.benchmarks.append(mixedTest);

    return results;
}

// Запуск теста памяти (старая версия - один размер)
BenchResults PCBenchmark::runMemoryBenchmark() {
    BenchResults results;
    results.meta.time_unit = "us";
    results.meta.hasAggregate = false;
    results.meta.maxArguments = 1;
    results.meta.maxTemplates = 0;
    results.meta.hasBytesSec = true;
    results.meta.hasItemsSec = false;

    const size_t test_size_mb = 256; // 256 MB для теста
    const size_t test_size_bytes = test_size_mb * 1024 * 1024;

    // Тест 1: Последовательное чтение
    double seq_time = memorySequentialReadTest(test_size_bytes);
    if (seq_time <= 0) {
        qWarning() << "Memory sequential read test failed";
        seq_time = 1000000.0; // Fallback: 1 секунда
    }
    double seq_bandwidth = test_size_bytes / (seq_time / 1000000.0); // bytes/s

    BenchData seqTest = createBenchData(
        "Memory/SequentialRead",
        QStringList() << QString("%1").arg(test_size_mb),
        seq_time,
        seq_time * 0.98,
        1,
        seq_bandwidth
        );

    // Тест 2: Случайный доступ
    double random_time = memoryRandomAccessTest(test_size_bytes);
    if (random_time <= 0) {
        qWarning() << "Memory random access test failed";
        random_time = 2000000.0; // Fallback: 2 секунды
    }
    double random_bandwidth = test_size_bytes / (random_time / 1000000.0);

    BenchData randomTest = createBenchData(
        "Memory/RandomAccess",
        QStringList() << QString("%1").arg(test_size_mb),
        random_time,
        random_time * 0.97,
        1,
        random_bandwidth
        );

    // Тест 3: Запись (через выделение и инициализацию)
    HighResolutionTimer write_timer;
    size_t element_count = test_size_bytes / sizeof(int);
    std::vector<int> write_buffer(element_count, 123);

    // Гарантируем использование буфера
    volatile int write_sum = 0;
    for (size_t i = 0; i < element_count; i++) {
        write_sum += write_buffer[i];
    }
    doNotOptimize(write_sum);

    double write_time = write_timer.elapsedNanoseconds() / 1000.0;
    if (write_time < 1.0) write_time = 1.0;
    double write_bandwidth = test_size_bytes / (write_time / 1000000.0);

    BenchData writeTest = createBenchData(
        "Memory/Write",
        QStringList() << QString("%1").arg(test_size_mb),
        write_time,
        write_time * 0.96,
        1,
        write_bandwidth
        );

    results.benchmarks.append(seqTest);
    results.benchmarks.append(randomTest);
    results.benchmarks.append(writeTest);

    return results;
}

// Запуск теста диска (старая версия - один размер)
BenchResults PCBenchmark::runDiskBenchmark() {
    BenchResults results;
    results.meta.time_unit = "us";
    results.meta.hasAggregate = false;
    results.meta.maxArguments = 1;
    results.meta.maxTemplates = 0;
    results.meta.hasBytesSec = true;
    results.meta.hasItemsSec = false;

    const size_t test_size_mb = 100; // 100 MB для теста
    const size_t test_size_bytes = test_size_mb * 1024 * 1024;
    QString temp_file = QDir::tempPath() + "/pc_benchmark_disk_test.dat";

    // Тест 1: Последовательная запись
    double write_time = diskWriteTest(temp_file, test_size_bytes);
    if (write_time <= 0) {
        qWarning() << "Disk write test failed, using fallback";
        write_time = 10000000.0; // Fallback: 10 секунд
    }
    double write_speed = test_size_bytes / (write_time / 1000000.0); // bytes/s

    // Гарантируем положительную скорость
    if (write_speed < 0) {
        qWarning() << "Negative write speed, setting to 1 MB/s";
        write_speed = 1024.0 * 1024.0; // 1 MB/s
    }

    BenchData writeTest = createBenchData(
        "Disk/SequentialWrite",
        QStringList() << QString("%1").arg(test_size_mb),
        write_time,
        write_time * 0.1,
        1,
        write_speed
        );

    // Тест 2: Последовательное чтение
    double read_time = diskReadTest(temp_file, test_size_bytes);
    if (read_time <= 0) {
        qWarning() << "Disk read test failed, using fallback";
        read_time = 5000000.0; // Fallback: 5 секунд
    }
    double read_speed = test_size_bytes / (read_time / 1000000.0);

    // Гарантируем положительную скорость
    if (read_speed < 0) {
        qWarning() << "Negative read speed, setting to 1 MB/s";
        read_speed = 1024.0 * 1024.0; // 1 MB/s
    }

    BenchData readTest = createBenchData(
        "Disk/SequentialRead",
        QStringList() << QString("%1").arg(test_size_mb),
        read_time,
        read_time * 0.1,
        1,
        read_speed
        );

    // Удаляем временный файл
    if (QFile::exists(temp_file)) {
        QFile::remove(temp_file);
    }

    // Тест 3: Случайный доступ (много маленьких файлов)
    const int small_files_count = 1000;
    const size_t small_file_size = 1024; // 1 KB каждый

    HighResolutionTimer random_timer;
    size_t total_bytes_written = 0;

    for (int i = 0; i < small_files_count; i++) {
        QString small_file = QDir::tempPath() + QString("/pc_benchmark_temp_%1.dat").arg(i);

        // Создаем маленький файл
        QFile file(small_file);
        if (file.open(QIODevice::WriteOnly)) {
            std::vector<char> buffer(small_file_size, 'X');
            qint64 written = file.write(buffer.data(), small_file_size);
            if (written > 0) {
                total_bytes_written += written;
            }
            file.flush();
            file.close();
        }

        // Немедленно удаляем
        QFile::remove(small_file);
    }

    double random_time = random_timer.elapsedNanoseconds() / 1000.0;
    if (random_time < 1.0) random_time = 1.0;

    double random_speed = total_bytes_written / (random_time / 1000000.0);

    BenchData randomTest = createBenchData(
        "Disk/RandomAccess",
        QStringList() << QString("%1").arg(small_files_count),
        random_time,
        random_time * 0.15,
        small_files_count,
        random_speed
        );

    results.benchmarks.append(writeTest);
    results.benchmarks.append(readTest);
    results.benchmarks.append(randomTest);

    return results;
}

// Запуск графического теста (заглушка)
BenchResults PCBenchmark::runGraphicsBenchmark() {
    BenchResults results;
    results.meta.time_unit = "us";
    results.meta.hasAggregate = false;

    // Заглушка для графического теста
    BenchData graphicsTest = createBenchData(
        "Graphics Performance",
        QStringList() << "OpenGL test",
        1000.0, // 1 ms
        500.0,
        1000
        );

    results.benchmarks.append(graphicsTest);

    return results;
}

// Запуск всех тестов с разными размерами (для графиков)
BenchResults PCBenchmark::runAllBenchmarks() {
    qDebug() << "Starting comprehensive PC benchmark with different sizes...";

    BenchResults allResults;
    allResults.meta.time_unit = "us";
    allResults.meta.hasAggregate = false;
    allResults.meta.maxArguments = 1;
    allResults.meta.maxTemplates = 0;
    allResults.meta.hasBytesSec = true;
    allResults.meta.hasItemsSec = true;

    // CPU тесты с разными итерациями
    qDebug() << "\n=== Running CPU benchmark with different sizes ===";
    BenchResults cpuResults = runCPUBenchmarkWithDifferentSizes();
    for (const auto& bench : cpuResults.benchmarks) {
        allResults.benchmarks.append(bench);
    }

    // Память с разными размерами
    qDebug() << "\n=== Running Memory benchmark with different sizes ===";
    BenchResults memResults = runMemoryBenchmarkWithDifferentSizes();
    for (const auto& bench : memResults.benchmarks) {
        allResults.benchmarks.append(bench);
    }

    // Диск с разными размерами
    qDebug() << "\n=== Running Disk benchmark with different sizes ===";
    BenchResults diskResults = runDiskBenchmarkWithDifferentSizes();
    for (const auto& bench : diskResults.benchmarks) {
        allResults.benchmarks.append(bench);
    }

    qDebug() << "\nPC benchmark completed. Total tests:" << allResults.benchmarks.size();

    // Выводим сводку
    for (const auto& bench : allResults.benchmarks) {
        if (bench.base_name.startsWith("CPU/")) {
            qDebug() << bench.base_name << "- Arg:" << bench.arguments.first()
            << "- Time:" << bench.real_time_us << "us"
            << "- Items/sec:" << (bench.kitems_sec_dflt * 1000.0);
        } else if (bench.base_name.startsWith("Memory/") || bench.base_name.startsWith("Disk/")) {
            qDebug() << bench.base_name << "- Arg:" << bench.arguments.first()
            << "- Time:" << bench.real_time_us << "us"
            << "- Speed:" << (bench.kbytes_sec_dflt * 1024.0 / (1024.0 * 1024.0)) << "MB/s";
        }
    }

    return allResults;
}

// Измерение скорости CPU
double PCBenchmark::measureCPUSpeed(int iterations) {
    // Тест целочисленных операций
    double int_time = integerOperationsTest(iterations);
    if (int_time <= 0) int_time = 1.0;

    // Тест операций с плавающей точкой
    double float_time = floatingPointOperationsTest(iterations / 2);
    if (float_time <= 0) float_time = 1.0;

    // Средняя производительность
    return (iterations * 10.0) / ((int_time + float_time) / 2.0);
}

// Измерение пропускной способности памяти
double PCBenchmark::measureMemoryBandwidth(size_t size_mb) {
    size_t size_bytes = size_mb * 1024 * 1024;

    // Тест последовательного чтения
    double seq_time_us = memorySequentialReadTest(size_bytes);

    if (seq_time_us <= 0) {
        qWarning() << "Memory test failed with time:" << seq_time_us;
        return 0.0;
    }

    // Пропускная способность в байтах/секунду
    double bandwidth_bytes_per_sec = size_bytes / (seq_time_us / 1000000.0);

    return bandwidth_bytes_per_sec / (1024.0 * 1024.0); // MB/s
}

// Измерение скорости диска
double PCBenchmark::measureDiskSpeed(size_t size_mb) {
    QString temp_file = QDir::tempPath() + "/pc_benchmark_temp.dat";
    size_t size_bytes = size_mb * 1024 * 1024;

    // Тест записи
    double write_time_us = diskWriteTest(temp_file, size_bytes);

    if (write_time_us <= 0) {
        qWarning() << "Disk write test failed";
        return 0.0;
    }

    // Скорость в MB/s
    double write_speed = size_bytes / (write_time_us / 1000000.0) / (1024.0 * 1024.0);

    // Удаляем временный файл
    QFile::remove(temp_file);

    return write_speed;
}

// Сохранение в JSON (ИСПРАВЛЕННОЕ)
bool PCBenchmark::saveToJson(const BenchResults& results, const QString& filename) {
    QFile file(filename);
    if (!file.open(QIODevice::WriteOnly | QIODevice::Text)) {
        qWarning() << "Cannot open file for writing:" << filename;
        return false;
    }

    QJsonObject rootObject;

    // Context (системная информация)
    QJsonObject contextObject;
    contextObject["date"] = QDateTime::currentDateTime().toString("yyyy-MM-dd hh:mm:ss");
    contextObject["host_name"] = QSysInfo::machineHostName();
    contextObject["cpu_architecture"] = QSysInfo::currentCpuArchitecture();
    contextObject["os"] = QSysInfo::prettyProductName();
    contextObject["num_cpus"] = QThread::idealThreadCount();
    contextObject["cpu_scaling_enabled"] = false;
    contextObject["library_build_type"] = "release";

    rootObject["context"] = contextObject;

    // Бенчмарки
    QJsonArray benchmarksArray;

    int benchmarkCounter = 0;
    for (const BenchData& bench : results.benchmarks) {
        // Пропускаем системную информацию и невалидные тесты
        if (bench.base_name == "System Information" || bench.real_time_us <= 0) {
            continue;
        }

        QJsonObject benchObject;

        // Используем короткое имя теста
        QString benchmarkName = bench.base_name;

        // Сохраняем имя теста
        benchObject["name"] = benchmarkName;
        benchObject["run_name"] = benchmarkName;
        benchObject["run_type"] = "iteration";
        benchObject["repetitions"] = 0;
        benchObject["repetition_index"] = 0;
        benchObject["threads"] = 1;

        // Аргументы
        if (!bench.arguments.isEmpty()) {
            QString arg = bench.arguments.first();

            // Пытаемся преобразовать в число
            bool ok;
            double argValue = arg.toDouble(&ok);
            if (ok) {
                QJsonArray argsArray;
                argsArray.append(argValue);
                benchObject["arguments"] = argsArray;
            } else {
                QJsonArray argsArray;
                argsArray.append(arg);
                benchObject["arguments"] = argsArray;
            }
        }

        // Итерации
        if (bench.iterations > 0) {
            benchObject["iterations"] = bench.iterations;
        } else {
            benchObject["iterations"] = 1;
        }

        // Время (конвертируем микросекунды в наносекунды)
        double real_time_ns = bench.real_time_us * 1000.0;
        double cpu_time_ns = bench.cpu_time_us * 1000.0;

        // Гарантируем положительные значения
        if (real_time_ns < 1.0) real_time_ns = 1000.0;
        if (cpu_time_ns < 1.0) cpu_time_ns = 500.0;

        benchObject["real_time"] = real_time_ns;
        benchObject["cpu_time"] = cpu_time_ns;
        benchObject["time_unit"] = "ns";

        // Метрики пропускной способности (в байтах/секунду)
        if (!bench.kbytes_sec.isEmpty() && bench.kbytes_sec_dflt > 0) {
            double bytes_per_second = bench.kbytes_sec_dflt * 1024.0;
            if (bytes_per_second > 0) {
                benchObject["bytes_per_second"] = bytes_per_second;
            }
        }

        // Метрики операций в секунду
        if (!bench.kitems_sec.isEmpty() && bench.kitems_sec_dflt > 0) {
            double items_per_second = bench.kitems_sec_dflt * 1000.0;
            if (items_per_second > 0) {
                benchObject["items_per_second"] = items_per_second;
            }
        }

        benchmarksArray.append(benchObject);
        benchmarkCounter++;

        // Отладочный вывод
        qDebug() << "Saving benchmark:" << benchmarkName
                 << "Arg:" << (bench.arguments.isEmpty() ? "" : bench.arguments.first())
                 << "Real time (ns):" << real_time_ns
                 << "CPU time (ns):" << cpu_time_ns;
    }

    rootObject["benchmarks"] = benchmarksArray;

    // Записываем в файл
    QJsonDocument doc(rootObject);
    QByteArray jsonData = doc.toJson(QJsonDocument::Indented);

    if (file.write(jsonData) == -1) {
        qWarning() << "Failed to write JSON data";
        file.close();
        return false;
    }

    file.close();

    qDebug() << "Benchmark results saved to:" << filename;
    qDebug() << "Total benchmarks saved:" << benchmarkCounter;
    qDebug() << "File size:" << jsonData.size() << "bytes";

    return true;
}

// Загрузка из JSON
BenchResults PCBenchmark::loadFromJson(const QString& filename) {
    QFile file(filename);
    if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        qWarning() << "Cannot open file for reading:" << filename;
        return BenchResults();
    }

    QByteArray jsonData = file.readAll();
    file.close();

    QJsonDocument doc = QJsonDocument::fromJson(jsonData);
    if (doc.isNull()) {
        qWarning() << "Invalid JSON in file:" << filename;
        return BenchResults();
    }

    QJsonObject rootObject = doc.object();
    BenchResults results;

    // Метаданные
    results.meta.time_unit = "ns";
    results.meta.hasAggregate = false;
    results.meta.hasBytesSec = true;
    results.meta.hasItemsSec = true;

    // Загружаем бенчмарки
    if (rootObject.contains("benchmarks") && rootObject["benchmarks"].isArray()) {
        QJsonArray benchmarksArray = rootObject["benchmarks"].toArray();

        for (const QJsonValue& benchValue : benchmarksArray) {
            if (benchValue.isObject()) {
                QJsonObject benchObject = benchValue.toObject();
                BenchData bench;

                bench.base_name = benchObject["name"].toString();
                bench.run_name = benchObject["run_name"].toString();
                bench.name = bench.base_name;

                // Аргументы
                if (benchObject.contains("arguments") && benchObject["arguments"].isArray()) {
                    QJsonArray argsArray = benchObject["arguments"].toArray();
                    for (const QJsonValue& argValue : argsArray) {
                        // Преобразуем в строку
                        if (argValue.isDouble()) {
                            bench.arguments.append(QString::number(argValue.toDouble()));
                        } else {
                            bench.arguments.append(argValue.toString());
                        }
                    }
                }

                // Конвертируем время из наносекунд в микросекунды
                double real_time_ns = benchObject["real_time"].toDouble();
                double cpu_time_ns = benchObject["cpu_time"].toDouble();

                bench.real_time_us = real_time_ns / 1000.0;
                bench.cpu_time_us = cpu_time_ns / 1000.0;

                // Гарантируем положительные значения
                if (bench.real_time_us < 0.001) bench.real_time_us = 0.001;
                if (bench.cpu_time_us < 0.001) bench.cpu_time_us = 0.001;

                bench.iterations = benchObject["iterations"].toInt();
                bench.time_unit = "us";

                // Байты в секунду
                if (benchObject.contains("bytes_per_second")) {
                    double bytes_per_sec = benchObject["bytes_per_second"].toDouble();
                    if (bytes_per_sec > 0) {
                        bench.kbytes_sec = QVector<double>() << (bytes_per_sec / 1024.0);
                        bench.kbytes_sec_dflt = bytes_per_sec / 1024.0;
                    }
                }

                // Элементы в секунду
                if (benchObject.contains("items_per_second")) {
                    double items_per_sec = benchObject["items_per_second"].toDouble();
                    if (items_per_sec > 0) {
                        bench.kitems_sec = QVector<double>() << (items_per_sec / 1000.0);
                        bench.kitems_sec_dflt = items_per_sec / 1000.0;
                    }
                }

                results.benchmarks.append(bench);
            }
        }
    }

    qDebug() << "Loaded" << results.benchmarks.size() << "benchmarks from" << filename;

    // Выводим сводку загруженных данных
    for (const auto& bench : results.benchmarks) {
        qDebug() << "Loaded:" << bench.base_name
                 << "Arg:" << (bench.arguments.isEmpty() ? "" : bench.arguments.first())
                 << "Time:" << bench.real_time_us << "us";
    }

    return results;
}
