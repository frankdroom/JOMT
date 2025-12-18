/********************************************************************************
** Form generated from reading UI file 'plotter_linechart.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PLOTTER_LINECHART_H
#define UI_PLOTTER_LINECHART_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_PlotterLineChart
{
public:
    QHBoxLayout *horizontalLayout;
    QVBoxLayout *verticalLayout;
    QGroupBox *groupBoxOptions;
    QVBoxLayout *verticalLayout_2;
    QGroupBox *groupBox;
    QVBoxLayout *verticalLayout_5;
    QComboBox *comboBoxTheme;
    QGroupBox *groupBoxLegend;
    QVBoxLayout *verticalLayout_3;
    QHBoxLayout *horizontalLayout_7;
    QCheckBox *checkBoxLegendVisible;
    QComboBox *comboBoxLegendAlign;
    QHBoxLayout *horizontalLayout_2;
    QLabel *labelFontSize;
    QSpinBox *spinBoxLegendFontSize;
    QHBoxLayout *horizontalLayout_10;
    QLabel *label_8;
    QPushButton *pushButtonSeries;
    QHBoxLayout *horizontalLayout_11;
    QLabel *label_9;
    QComboBox *comboBoxTimeUnit;
    QHBoxLayout *horizontalLayout_12;
    QLabel *label_10;
    QComboBox *comboBoxBaseline;
    QGroupBox *groupBoxCheckbox;
    QVBoxLayout *verticalLayout_4;
    QComboBox *comboBoxAxis;
    QHBoxLayout *horizontalLayout_3;
    QCheckBox *checkBoxAxisVisible;
    QCheckBox *checkBoxTitle;
    QHBoxLayout *horizontalLayout_6;
    QCheckBox *checkBoxLog;
    QLabel *label_6;
    QSpinBox *spinBoxLogBase;
    QGridLayout *gridLayout;
    QLabel *label_5;
    QHBoxLayout *horizontalLayout_5;
    QSpinBox *spinBoxTicks;
    QSpinBox *spinBoxMTicks;
    QSpinBox *spinBoxTitleSize;
    QLineEdit *lineEditFormat;
    QLabel *label;
    QLabel *label_2;
    QHBoxLayout *horizontalLayout_4;
    QDoubleSpinBox *doubleSpinBoxMin;
    QDoubleSpinBox *doubleSpinBoxMax;
    QLabel *label_4;
    QLabel *label_3;
    QLineEdit *lineEditTitle;
    QLabel *label_7;
    QSpinBox *spinBoxLabelSize;
    QSpacerItem *verticalSpacer;
    QVBoxLayout *verticalLayout_6;
    QHBoxLayout *horizontalLayout_8;
    QCheckBox *checkBoxAutoReload;
    QLabel *labelLastReload;
    QHBoxLayout *horizontalLayout_9;
    QPushButton *pushButtonReload;
    QPushButton *pushButtonSnapshot;

    void setupUi(QWidget *PlotterLineChart)
    {
        if (PlotterLineChart->objectName().isEmpty())
            PlotterLineChart->setObjectName("PlotterLineChart");
        PlotterLineChart->resize(1080, 722);
        horizontalLayout = new QHBoxLayout(PlotterLineChart);
        horizontalLayout->setObjectName("horizontalLayout");
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        groupBoxOptions = new QGroupBox(PlotterLineChart);
        groupBoxOptions->setObjectName("groupBoxOptions");
        QFont font;
        font.setPointSize(9);
        groupBoxOptions->setFont(font);
        verticalLayout_2 = new QVBoxLayout(groupBoxOptions);
        verticalLayout_2->setObjectName("verticalLayout_2");
        groupBox = new QGroupBox(groupBoxOptions);
        groupBox->setObjectName("groupBox");
        verticalLayout_5 = new QVBoxLayout(groupBox);
        verticalLayout_5->setObjectName("verticalLayout_5");
        comboBoxTheme = new QComboBox(groupBox);
        comboBoxTheme->setObjectName("comboBoxTheme");

        verticalLayout_5->addWidget(comboBoxTheme);


        verticalLayout_2->addWidget(groupBox);

        groupBoxLegend = new QGroupBox(groupBoxOptions);
        groupBoxLegend->setObjectName("groupBoxLegend");
        verticalLayout_3 = new QVBoxLayout(groupBoxLegend);
        verticalLayout_3->setObjectName("verticalLayout_3");
        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setObjectName("horizontalLayout_7");
        checkBoxLegendVisible = new QCheckBox(groupBoxLegend);
        checkBoxLegendVisible->setObjectName("checkBoxLegendVisible");
        checkBoxLegendVisible->setChecked(true);

        horizontalLayout_7->addWidget(checkBoxLegendVisible);

        comboBoxLegendAlign = new QComboBox(groupBoxLegend);
        comboBoxLegendAlign->setObjectName("comboBoxLegendAlign");

        horizontalLayout_7->addWidget(comboBoxLegendAlign);


        verticalLayout_3->addLayout(horizontalLayout_7);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        labelFontSize = new QLabel(groupBoxLegend);
        labelFontSize->setObjectName("labelFontSize");

        horizontalLayout_2->addWidget(labelFontSize);

        spinBoxLegendFontSize = new QSpinBox(groupBoxLegend);
        spinBoxLegendFontSize->setObjectName("spinBoxLegendFontSize");
        spinBoxLegendFontSize->setMinimum(1);
        spinBoxLegendFontSize->setMaximum(72);

        horizontalLayout_2->addWidget(spinBoxLegendFontSize);


        verticalLayout_3->addLayout(horizontalLayout_2);

        horizontalLayout_10 = new QHBoxLayout();
        horizontalLayout_10->setObjectName("horizontalLayout_10");
        label_8 = new QLabel(groupBoxLegend);
        label_8->setObjectName("label_8");

        horizontalLayout_10->addWidget(label_8);

        pushButtonSeries = new QPushButton(groupBoxLegend);
        pushButtonSeries->setObjectName("pushButtonSeries");

        horizontalLayout_10->addWidget(pushButtonSeries);


        verticalLayout_3->addLayout(horizontalLayout_10);

        horizontalLayout_11 = new QHBoxLayout();
        horizontalLayout_11->setObjectName("horizontalLayout_11");
        label_9 = new QLabel(groupBoxLegend);
        label_9->setObjectName("label_9");

        horizontalLayout_11->addWidget(label_9);

        comboBoxTimeUnit = new QComboBox(groupBoxLegend);
        comboBoxTimeUnit->setObjectName("comboBoxTimeUnit");

        horizontalLayout_11->addWidget(comboBoxTimeUnit);


        verticalLayout_3->addLayout(horizontalLayout_11);

        horizontalLayout_12 = new QHBoxLayout();
        horizontalLayout_12->setObjectName("horizontalLayout_12");
        label_10 = new QLabel(groupBoxLegend);
        label_10->setObjectName("label_10");

        horizontalLayout_12->addWidget(label_10);

        comboBoxBaseline = new QComboBox(groupBoxLegend);
        comboBoxBaseline->setObjectName("comboBoxBaseline");

        horizontalLayout_12->addWidget(comboBoxBaseline);


        verticalLayout_3->addLayout(horizontalLayout_12);


        verticalLayout_2->addWidget(groupBoxLegend);

        groupBoxCheckbox = new QGroupBox(groupBoxOptions);
        groupBoxCheckbox->setObjectName("groupBoxCheckbox");
        verticalLayout_4 = new QVBoxLayout(groupBoxCheckbox);
        verticalLayout_4->setObjectName("verticalLayout_4");
        comboBoxAxis = new QComboBox(groupBoxCheckbox);
        comboBoxAxis->setObjectName("comboBoxAxis");

        verticalLayout_4->addWidget(comboBoxAxis);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        checkBoxAxisVisible = new QCheckBox(groupBoxCheckbox);
        checkBoxAxisVisible->setObjectName("checkBoxAxisVisible");
        checkBoxAxisVisible->setChecked(true);

        horizontalLayout_3->addWidget(checkBoxAxisVisible);

        checkBoxTitle = new QCheckBox(groupBoxCheckbox);
        checkBoxTitle->setObjectName("checkBoxTitle");
        checkBoxTitle->setChecked(true);

        horizontalLayout_3->addWidget(checkBoxTitle);


        verticalLayout_4->addLayout(horizontalLayout_3);

        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setObjectName("horizontalLayout_6");
        checkBoxLog = new QCheckBox(groupBoxCheckbox);
        checkBoxLog->setObjectName("checkBoxLog");

        horizontalLayout_6->addWidget(checkBoxLog);

        label_6 = new QLabel(groupBoxCheckbox);
        label_6->setObjectName("label_6");

        horizontalLayout_6->addWidget(label_6);

        spinBoxLogBase = new QSpinBox(groupBoxCheckbox);
        spinBoxLogBase->setObjectName("spinBoxLogBase");
        spinBoxLogBase->setEnabled(false);
        spinBoxLogBase->setMinimum(2);
        spinBoxLogBase->setMaximum(1000);
        spinBoxLogBase->setValue(10);

        horizontalLayout_6->addWidget(spinBoxLogBase);


        verticalLayout_4->addLayout(horizontalLayout_6);

        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        label_5 = new QLabel(groupBoxCheckbox);
        label_5->setObjectName("label_5");

        gridLayout->addWidget(label_5, 7, 0, 1, 1);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        spinBoxTicks = new QSpinBox(groupBoxCheckbox);
        spinBoxTicks->setObjectName("spinBoxTicks");
        spinBoxTicks->setMinimum(2);

        horizontalLayout_5->addWidget(spinBoxTicks);

        spinBoxMTicks = new QSpinBox(groupBoxCheckbox);
        spinBoxMTicks->setObjectName("spinBoxMTicks");

        horizontalLayout_5->addWidget(spinBoxMTicks);


        gridLayout->addLayout(horizontalLayout_5, 7, 1, 1, 1);

        spinBoxTitleSize = new QSpinBox(groupBoxCheckbox);
        spinBoxTitleSize->setObjectName("spinBoxTitleSize");
        spinBoxTitleSize->setMinimum(1);
        spinBoxTitleSize->setMaximum(72);

        gridLayout->addWidget(spinBoxTitleSize, 2, 1, 1, 1);

        lineEditFormat = new QLineEdit(groupBoxCheckbox);
        lineEditFormat->setObjectName("lineEditFormat");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(lineEditFormat->sizePolicy().hasHeightForWidth());
        lineEditFormat->setSizePolicy(sizePolicy);
        lineEditFormat->setMaximumSize(QSize(116, 16777215));

        gridLayout->addWidget(lineEditFormat, 3, 1, 1, 1);

        label = new QLabel(groupBoxCheckbox);
        label->setObjectName("label");

        gridLayout->addWidget(label, 1, 0, 1, 1);

        label_2 = new QLabel(groupBoxCheckbox);
        label_2->setObjectName("label_2");

        gridLayout->addWidget(label_2, 2, 0, 1, 1);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        doubleSpinBoxMin = new QDoubleSpinBox(groupBoxCheckbox);
        doubleSpinBoxMin->setObjectName("doubleSpinBoxMin");
        sizePolicy.setHeightForWidth(doubleSpinBoxMin->sizePolicy().hasHeightForWidth());
        doubleSpinBoxMin->setSizePolicy(sizePolicy);
        doubleSpinBoxMin->setMinimumSize(QSize(0, 0));
        doubleSpinBoxMin->setMaximumSize(QSize(58, 16777215));
        doubleSpinBoxMin->setDecimals(3);
        doubleSpinBoxMin->setMaximum(9999999999.000000000000000);
        doubleSpinBoxMin->setValue(0.000000000000000);

        horizontalLayout_4->addWidget(doubleSpinBoxMin);

        doubleSpinBoxMax = new QDoubleSpinBox(groupBoxCheckbox);
        doubleSpinBoxMax->setObjectName("doubleSpinBoxMax");
        sizePolicy.setHeightForWidth(doubleSpinBoxMax->sizePolicy().hasHeightForWidth());
        doubleSpinBoxMax->setSizePolicy(sizePolicy);
        doubleSpinBoxMax->setMinimumSize(QSize(0, 0));
        doubleSpinBoxMax->setMaximumSize(QSize(58, 16777215));
        doubleSpinBoxMax->setDecimals(3);
        doubleSpinBoxMax->setMaximum(9999999999.000000000000000);

        horizontalLayout_4->addWidget(doubleSpinBoxMax);


        gridLayout->addLayout(horizontalLayout_4, 6, 1, 1, 1);

        label_4 = new QLabel(groupBoxCheckbox);
        label_4->setObjectName("label_4");

        gridLayout->addWidget(label_4, 3, 0, 1, 1);

        label_3 = new QLabel(groupBoxCheckbox);
        label_3->setObjectName("label_3");

        gridLayout->addWidget(label_3, 6, 0, 1, 1);

        lineEditTitle = new QLineEdit(groupBoxCheckbox);
        lineEditTitle->setObjectName("lineEditTitle");
        sizePolicy.setHeightForWidth(lineEditTitle->sizePolicy().hasHeightForWidth());
        lineEditTitle->setSizePolicy(sizePolicy);
        lineEditTitle->setMaximumSize(QSize(116, 16777215));

        gridLayout->addWidget(lineEditTitle, 1, 1, 1, 1);

        label_7 = new QLabel(groupBoxCheckbox);
        label_7->setObjectName("label_7");

        gridLayout->addWidget(label_7, 4, 0, 1, 1);

        spinBoxLabelSize = new QSpinBox(groupBoxCheckbox);
        spinBoxLabelSize->setObjectName("spinBoxLabelSize");
        spinBoxLabelSize->setMinimum(1);
        spinBoxLabelSize->setMaximum(72);

        gridLayout->addWidget(spinBoxLabelSize, 4, 1, 1, 1);


        verticalLayout_4->addLayout(gridLayout);


        verticalLayout_2->addWidget(groupBoxCheckbox);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_2->addItem(verticalSpacer);

        verticalLayout_6 = new QVBoxLayout();
        verticalLayout_6->setObjectName("verticalLayout_6");
        horizontalLayout_8 = new QHBoxLayout();
        horizontalLayout_8->setObjectName("horizontalLayout_8");
        checkBoxAutoReload = new QCheckBox(groupBoxOptions);
        checkBoxAutoReload->setObjectName("checkBoxAutoReload");
        checkBoxAutoReload->setChecked(true);

        horizontalLayout_8->addWidget(checkBoxAutoReload);

        labelLastReload = new QLabel(groupBoxOptions);
        labelLastReload->setObjectName("labelLastReload");

        horizontalLayout_8->addWidget(labelLastReload);


        verticalLayout_6->addLayout(horizontalLayout_8);

        horizontalLayout_9 = new QHBoxLayout();
        horizontalLayout_9->setObjectName("horizontalLayout_9");
        pushButtonReload = new QPushButton(groupBoxOptions);
        pushButtonReload->setObjectName("pushButtonReload");
        pushButtonReload->setMinimumSize(QSize(0, 40));
        pushButtonReload->setMaximumSize(QSize(16777215, 16777215));

        horizontalLayout_9->addWidget(pushButtonReload);

        pushButtonSnapshot = new QPushButton(groupBoxOptions);
        pushButtonSnapshot->setObjectName("pushButtonSnapshot");
        pushButtonSnapshot->setMinimumSize(QSize(0, 40));
        pushButtonSnapshot->setMaximumSize(QSize(16777215, 16777215));

        horizontalLayout_9->addWidget(pushButtonSnapshot);


        verticalLayout_6->addLayout(horizontalLayout_9);


        verticalLayout_2->addLayout(verticalLayout_6);


        verticalLayout->addWidget(groupBoxOptions);


        horizontalLayout->addLayout(verticalLayout);


        retranslateUi(PlotterLineChart);

        QMetaObject::connectSlotsByName(PlotterLineChart);
    } // setupUi

    void retranslateUi(QWidget *PlotterLineChart)
    {
        PlotterLineChart->setWindowTitle(QCoreApplication::translate("PlotterLineChart", "LineChart", nullptr));
        groupBoxOptions->setTitle(QString());
        groupBox->setTitle(QCoreApplication::translate("PlotterLineChart", "Theme", nullptr));
        groupBoxLegend->setTitle(QCoreApplication::translate("PlotterLineChart", "Legend", nullptr));
        checkBoxLegendVisible->setText(QCoreApplication::translate("PlotterLineChart", "Visible", nullptr));
        labelFontSize->setText(QCoreApplication::translate("PlotterLineChart", "Font size:", nullptr));
        label_8->setText(QCoreApplication::translate("PlotterLineChart", "Series:", nullptr));
        pushButtonSeries->setText(QCoreApplication::translate("PlotterLineChart", "Edit", nullptr));
        label_9->setText(QCoreApplication::translate("PlotterLineChart", "Time unit:", nullptr));
        label_10->setText(QCoreApplication::translate("PlotterLineChart", "Baseline:", nullptr));
        groupBoxCheckbox->setTitle(QCoreApplication::translate("PlotterLineChart", "Axes", nullptr));
        checkBoxAxisVisible->setText(QCoreApplication::translate("PlotterLineChart", "Visible", nullptr));
        checkBoxTitle->setText(QCoreApplication::translate("PlotterLineChart", "Title", nullptr));
        checkBoxLog->setText(QCoreApplication::translate("PlotterLineChart", "Log", nullptr));
        label_6->setText(QCoreApplication::translate("PlotterLineChart", "Log base:", nullptr));
        label_5->setText(QCoreApplication::translate("PlotterLineChart", "Ticks:", nullptr));
        label->setText(QCoreApplication::translate("PlotterLineChart", "Title:", nullptr));
        label_2->setText(QCoreApplication::translate("PlotterLineChart", "Title size:", nullptr));
        label_4->setText(QCoreApplication::translate("PlotterLineChart", "Format:", nullptr));
        label_3->setText(QCoreApplication::translate("PlotterLineChart", "Range:", nullptr));
        label_7->setText(QCoreApplication::translate("PlotterLineChart", "Label size:", nullptr));
        checkBoxAutoReload->setText(QCoreApplication::translate("PlotterLineChart", "Auto-reload", nullptr));
        labelLastReload->setText(QCoreApplication::translate("PlotterLineChart", "(Last: )", nullptr));
        pushButtonReload->setText(QCoreApplication::translate("PlotterLineChart", "Reload", nullptr));
        pushButtonSnapshot->setText(QCoreApplication::translate("PlotterLineChart", "Snapshot", nullptr));
    } // retranslateUi

};

namespace Ui {
    class PlotterLineChart: public Ui_PlotterLineChart {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PLOTTER_LINECHART_H
