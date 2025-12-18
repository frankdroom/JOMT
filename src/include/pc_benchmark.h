#ifndef PC_BENCHMARK_H
#define PC_BENCHMARK_H

#include "benchmark_results.h"
#include <QString>
#include <QVector>
#include <QJsonObject>
#include <chrono>

// Вспомогательный класс для измерения времени
class Timer {
public:
    Timer() : start(std::chrono::high_resolution_clock::now()) {}

    double elapsedMicroseconds() const {
        auto end = std::chrono::high_resolution_clock::now();
        return std::chrono::duration<double, std::micro>(end - start).count();
    }

    double elapsedMilliseconds() const {
        return elapsedMicroseconds() / 1000.0;
    }

    double elapsedSeconds() const {
        return elapsedMicroseconds() / 1000000.0;
    }

private:
    std::chrono::time_point<std::chrono::high_resolution_clock> start;
};

class PCBenchmark
{
public:
    // Запуск всех тестов
    static BenchResults runAllBenchmarks();

    // Отдельные тесты
    static BenchResults runCPUBenchmark();
    static BenchResults runMemoryBenchmark();
    static BenchResults runDiskBenchmark();
    static BenchResults runGraphicsBenchmark();

    // Тесты с разными параметрами для графиков
    static BenchResults runCPUBenchmarkWithDifferentSizes();
    static BenchResults runMemoryBenchmarkWithDifferentSizes();
    static BenchResults runDiskBenchmarkWithDifferentSizes();

    // Сохранение/загрузка результатов
    static bool saveToJson(const BenchResults& results, const QString& filename);
    static BenchResults loadFromJson(const QString& filename);

    // Утилиты
    static double measureCPUSpeed(int iterations = 1000000);
    static double measureMemoryBandwidth(size_t size_mb = 1024);
    static double measureDiskSpeed(size_t size_mb = 100);
    static QString getSystemInfo();

private:
    // Вспомогательные методы
    static double integerOperationsTest(int iterations);
    static double floatingPointOperationsTest(int iterations);
    static double memorySequentialReadTest(size_t size_bytes);
    static double memoryRandomAccessTest(size_t size_bytes);
    static double diskWriteTest(const QString& filename, size_t size_bytes);
    static double diskReadTest(const QString& filename, size_t size_bytes);

    // Новые вспомогательные методы
    static bool createTestFile(const QString& filename, size_t size_bytes);

    static BenchData createBenchData(const QString& name,
                                     const QStringList& args,
                                     double real_time_us,
                                     double cpu_time_us,
                                     int iterations = 1,
                                     double bytes_per_sec = 0.0,
                                     double items_per_sec = 0.0);
};

#endif // PC_BENCHMARK_H
