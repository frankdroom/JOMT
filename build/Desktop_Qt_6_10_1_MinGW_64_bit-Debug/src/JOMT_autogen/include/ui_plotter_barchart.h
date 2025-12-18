/********************************************************************************
** Form generated from reading UI file 'plotter_barchart.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PLOTTER_BARCHART_H
#define UI_PLOTTER_BARCHART_H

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

class Ui_PlotterBarChart
{
public:
    QHBoxLayout *horizontalLayout;
    QVBoxLayout *verticalLayout;
    QGroupBox *groupBoxOptions;
    QVBoxLayout *verticalLayout_2;
    QGroupBox *groupBox_2;
    QVBoxLayout *verticalLayout_3;
    QComboBox *comboBoxTheme;
    QGroupBox *groupBoxLegend;
    QVBoxLayout *verticalLayout_4;
    QHBoxLayout *horizontalLayout_2;
    QCheckBox *checkBoxLegendVisible;
    QComboBox *comboBoxLegendAlign;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label;
    QSpinBox *spinBoxLegendFontSize;
    QHBoxLayout *horizontalLayout_12;
    QLabel *label_2;
    QPushButton *pushButtonSeries;
    QHBoxLayout *horizontalLayout_13;
    QLabel *label_3;
    QComboBox *comboBoxTimeUnit;
    QHBoxLayout *horizontalLayout_14;
    QLabel *label_4;
    QComboBox *comboBoxBaseline;
    QGroupBox *groupBoxAxes;
    QVBoxLayout *verticalLayout_6;
    QComboBox *comboBoxAxis;
    QHBoxLayout *horizontalLayout_8;
    QCheckBox *checkBoxAxisVisible;
    QCheckBox *checkBoxTitle;
    QHBoxLayout *horizontalLayout_9;
    QCheckBox *checkBoxLog;
    QLabel *label_9;
    QSpinBox *spinBoxLogBase;
    QGridLayout *gridLayout_2;
    QSpinBox *spinBoxTitleSize;
    QLineEdit *lineEditTitle;
    QSpinBox *spinBoxLabelSize;
    QHBoxLayout *horizontalLayout_10;
    QSpinBox *spinBoxTicks;
    QSpinBox *spinBoxMTicks;
    QLabel *label_11;
    QHBoxLayout *horizontalLayout_11;
    QDoubleSpinBox *doubleSpinBoxMin;
    QComboBox *comboBoxMin;
    QDoubleSpinBox *doubleSpinBoxMax;
    QComboBox *comboBoxMax;
    QHBoxLayout *horizontalLayout_7;
    QLabel *labelFormat;
    QLabel *labelValue;
    QLabel *label_15;
    QLabel *label_10;
    QLabel *labelRange;
    QLabel *label_12;
    QHBoxLayout *horizontalLayout_6;
    QLineEdit *lineEditFormat;
    QComboBox *comboBoxValuePosition;
    QComboBox *comboBoxValueAngle;
    QSpacerItem *verticalSpacer;
    QVBoxLayout *verticalLayout_5;
    QHBoxLayout *horizontalLayout_5;
    QCheckBox *checkBoxAutoReload;
    QLabel *labelLastReload;
    QHBoxLayout *horizontalLayout_4;
    QPushButton *pushButtonReload;
    QPushButton *pushButtonSnapshot;

    void setupUi(QWidget *PlotterBarChart)
    {
        if (PlotterBarChart->objectName().isEmpty())
            PlotterBarChart->setObjectName("PlotterBarChart");
        PlotterBarChart->resize(1080, 700);
        horizontalLayout = new QHBoxLayout(PlotterBarChart);
        horizontalLayout->setObjectName("horizontalLayout");
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        groupBoxOptions = new QGroupBox(PlotterBarChart);
        groupBoxOptions->setObjectName("groupBoxOptions");
        QFont font;
        font.setPointSize(9);
        groupBoxOptions->setFont(font);
        verticalLayout_2 = new QVBoxLayout(groupBoxOptions);
        verticalLayout_2->setObjectName("verticalLayout_2");
        groupBox_2 = new QGroupBox(groupBoxOptions);
        groupBox_2->setObjectName("groupBox_2");
        verticalLayout_3 = new QVBoxLayout(groupBox_2);
        verticalLayout_3->setObjectName("verticalLayout_3");
        comboBoxTheme = new QComboBox(groupBox_2);
        comboBoxTheme->setObjectName("comboBoxTheme");

        verticalLayout_3->addWidget(comboBoxTheme);


        verticalLayout_2->addWidget(groupBox_2);

        groupBoxLegend = new QGroupBox(groupBoxOptions);
        groupBoxLegend->setObjectName("groupBoxLegend");
        verticalLayout_4 = new QVBoxLayout(groupBoxLegend);
        verticalLayout_4->setObjectName("verticalLayout_4");
        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        checkBoxLegendVisible = new QCheckBox(groupBoxLegend);
        checkBoxLegendVisible->setObjectName("checkBoxLegendVisible");
        checkBoxLegendVisible->setChecked(true);

        horizontalLayout_2->addWidget(checkBoxLegendVisible);

        comboBoxLegendAlign = new QComboBox(groupBoxLegend);
        comboBoxLegendAlign->setObjectName("comboBoxLegendAlign");

        horizontalLayout_2->addWidget(comboBoxLegendAlign);


        verticalLayout_4->addLayout(horizontalLayout_2);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        label = new QLabel(groupBoxLegend);
        label->setObjectName("label");

        horizontalLayout_3->addWidget(label);

        spinBoxLegendFontSize = new QSpinBox(groupBoxLegend);
        spinBoxLegendFontSize->setObjectName("spinBoxLegendFontSize");

        horizontalLayout_3->addWidget(spinBoxLegendFontSize);


        verticalLayout_4->addLayout(horizontalLayout_3);

        horizontalLayout_12 = new QHBoxLayout();
        horizontalLayout_12->setObjectName("horizontalLayout_12");
        label_2 = new QLabel(groupBoxLegend);
        label_2->setObjectName("label_2");

        horizontalLayout_12->addWidget(label_2);

        pushButtonSeries = new QPushButton(groupBoxLegend);
        pushButtonSeries->setObjectName("pushButtonSeries");

        horizontalLayout_12->addWidget(pushButtonSeries);


        verticalLayout_4->addLayout(horizontalLayout_12);

        horizontalLayout_13 = new QHBoxLayout();
        horizontalLayout_13->setObjectName("horizontalLayout_13");
        label_3 = new QLabel(groupBoxLegend);
        label_3->setObjectName("label_3");

        horizontalLayout_13->addWidget(label_3);

        comboBoxTimeUnit = new QComboBox(groupBoxLegend);
        comboBoxTimeUnit->setObjectName("comboBoxTimeUnit");

        horizontalLayout_13->addWidget(comboBoxTimeUnit);


        verticalLayout_4->addLayout(horizontalLayout_13);

        horizontalLayout_14 = new QHBoxLayout();
        horizontalLayout_14->setObjectName("horizontalLayout_14");
        label_4 = new QLabel(groupBoxLegend);
        label_4->setObjectName("label_4");

        horizontalLayout_14->addWidget(label_4);

        comboBoxBaseline = new QComboBox(groupBoxLegend);
        comboBoxBaseline->setObjectName("comboBoxBaseline");

        horizontalLayout_14->addWidget(comboBoxBaseline);


        verticalLayout_4->addLayout(horizontalLayout_14);


        verticalLayout_2->addWidget(groupBoxLegend);

        groupBoxAxes = new QGroupBox(groupBoxOptions);
        groupBoxAxes->setObjectName("groupBoxAxes");
        verticalLayout_6 = new QVBoxLayout(groupBoxAxes);
        verticalLayout_6->setObjectName("verticalLayout_6");
        comboBoxAxis = new QComboBox(groupBoxAxes);
        comboBoxAxis->setObjectName("comboBoxAxis");

        verticalLayout_6->addWidget(comboBoxAxis);

        horizontalLayout_8 = new QHBoxLayout();
        horizontalLayout_8->setObjectName("horizontalLayout_8");
        checkBoxAxisVisible = new QCheckBox(groupBoxAxes);
        checkBoxAxisVisible->setObjectName("checkBoxAxisVisible");
        checkBoxAxisVisible->setChecked(true);

        horizontalLayout_8->addWidget(checkBoxAxisVisible);

        checkBoxTitle = new QCheckBox(groupBoxAxes);
        checkBoxTitle->setObjectName("checkBoxTitle");
        checkBoxTitle->setChecked(true);

        horizontalLayout_8->addWidget(checkBoxTitle);


        verticalLayout_6->addLayout(horizontalLayout_8);

        horizontalLayout_9 = new QHBoxLayout();
        horizontalLayout_9->setObjectName("horizontalLayout_9");
        checkBoxLog = new QCheckBox(groupBoxAxes);
        checkBoxLog->setObjectName("checkBoxLog");
        checkBoxLog->setEnabled(false);

        horizontalLayout_9->addWidget(checkBoxLog);

        label_9 = new QLabel(groupBoxAxes);
        label_9->setObjectName("label_9");

        horizontalLayout_9->addWidget(label_9);

        spinBoxLogBase = new QSpinBox(groupBoxAxes);
        spinBoxLogBase->setObjectName("spinBoxLogBase");
        spinBoxLogBase->setEnabled(false);
        spinBoxLogBase->setMinimum(2);
        spinBoxLogBase->setMaximum(1000);
        spinBoxLogBase->setValue(10);

        horizontalLayout_9->addWidget(spinBoxLogBase);


        verticalLayout_6->addLayout(horizontalLayout_9);

        gridLayout_2 = new QGridLayout();
        gridLayout_2->setObjectName("gridLayout_2");
        spinBoxTitleSize = new QSpinBox(groupBoxAxes);
        spinBoxTitleSize->setObjectName("spinBoxTitleSize");
        spinBoxTitleSize->setMinimum(1);
        spinBoxTitleSize->setMaximum(72);

        gridLayout_2->addWidget(spinBoxTitleSize, 2, 1, 1, 1);

        lineEditTitle = new QLineEdit(groupBoxAxes);
        lineEditTitle->setObjectName("lineEditTitle");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(lineEditTitle->sizePolicy().hasHeightForWidth());
        lineEditTitle->setSizePolicy(sizePolicy);
        lineEditTitle->setMaximumSize(QSize(116, 16777215));

        gridLayout_2->addWidget(lineEditTitle, 1, 1, 1, 1);

        spinBoxLabelSize = new QSpinBox(groupBoxAxes);
        spinBoxLabelSize->setObjectName("spinBoxLabelSize");
        spinBoxLabelSize->setMinimum(1);
        spinBoxLabelSize->setMaximum(72);

        gridLayout_2->addWidget(spinBoxLabelSize, 5, 1, 1, 1);

        horizontalLayout_10 = new QHBoxLayout();
        horizontalLayout_10->setObjectName("horizontalLayout_10");
        spinBoxTicks = new QSpinBox(groupBoxAxes);
        spinBoxTicks->setObjectName("spinBoxTicks");
        spinBoxTicks->setEnabled(false);
        spinBoxTicks->setMinimum(2);

        horizontalLayout_10->addWidget(spinBoxTicks);

        spinBoxMTicks = new QSpinBox(groupBoxAxes);
        spinBoxMTicks->setObjectName("spinBoxMTicks");
        spinBoxMTicks->setEnabled(false);

        horizontalLayout_10->addWidget(spinBoxMTicks);


        gridLayout_2->addLayout(horizontalLayout_10, 8, 1, 1, 1);

        label_11 = new QLabel(groupBoxAxes);
        label_11->setObjectName("label_11");

        gridLayout_2->addWidget(label_11, 1, 0, 1, 1);

        horizontalLayout_11 = new QHBoxLayout();
        horizontalLayout_11->setObjectName("horizontalLayout_11");
        doubleSpinBoxMin = new QDoubleSpinBox(groupBoxAxes);
        doubleSpinBoxMin->setObjectName("doubleSpinBoxMin");
        sizePolicy.setHeightForWidth(doubleSpinBoxMin->sizePolicy().hasHeightForWidth());
        doubleSpinBoxMin->setSizePolicy(sizePolicy);
        doubleSpinBoxMin->setMinimumSize(QSize(0, 0));
        doubleSpinBoxMin->setMaximumSize(QSize(60, 16777215));
        doubleSpinBoxMin->setDecimals(6);
        doubleSpinBoxMin->setMaximum(9999999999.000000000000000);
        doubleSpinBoxMin->setSingleStep(0.100000000000000);
        doubleSpinBoxMin->setValue(0.000000000000000);

        horizontalLayout_11->addWidget(doubleSpinBoxMin);

        comboBoxMin = new QComboBox(groupBoxAxes);
        comboBoxMin->setObjectName("comboBoxMin");
        comboBoxMin->setMinimumSize(QSize(60, 0));
        comboBoxMin->setMaximumSize(QSize(60, 16777215));

        horizontalLayout_11->addWidget(comboBoxMin);

        doubleSpinBoxMax = new QDoubleSpinBox(groupBoxAxes);
        doubleSpinBoxMax->setObjectName("doubleSpinBoxMax");
        sizePolicy.setHeightForWidth(doubleSpinBoxMax->sizePolicy().hasHeightForWidth());
        doubleSpinBoxMax->setSizePolicy(sizePolicy);
        doubleSpinBoxMax->setMinimumSize(QSize(0, 0));
        doubleSpinBoxMax->setMaximumSize(QSize(60, 16777215));
        doubleSpinBoxMax->setDecimals(6);
        doubleSpinBoxMax->setMaximum(9999999999.000000000000000);
        doubleSpinBoxMax->setSingleStep(0.100000000000000);

        horizontalLayout_11->addWidget(doubleSpinBoxMax);

        comboBoxMax = new QComboBox(groupBoxAxes);
        comboBoxMax->setObjectName("comboBoxMax");
        comboBoxMax->setMinimumSize(QSize(60, 0));
        comboBoxMax->setMaximumSize(QSize(60, 16777215));

        horizontalLayout_11->addWidget(comboBoxMax);


        gridLayout_2->addLayout(horizontalLayout_11, 7, 1, 1, 1);

        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setObjectName("horizontalLayout_7");
        labelFormat = new QLabel(groupBoxAxes);
        labelFormat->setObjectName("labelFormat");
        labelFormat->setEnabled(true);

        horizontalLayout_7->addWidget(labelFormat);

        labelValue = new QLabel(groupBoxAxes);
        labelValue->setObjectName("labelValue");

        horizontalLayout_7->addWidget(labelValue);


        gridLayout_2->addLayout(horizontalLayout_7, 3, 0, 1, 1);

        label_15 = new QLabel(groupBoxAxes);
        label_15->setObjectName("label_15");

        gridLayout_2->addWidget(label_15, 5, 0, 1, 1);

        label_10 = new QLabel(groupBoxAxes);
        label_10->setObjectName("label_10");
        label_10->setEnabled(true);

        gridLayout_2->addWidget(label_10, 8, 0, 1, 1);

        labelRange = new QLabel(groupBoxAxes);
        labelRange->setObjectName("labelRange");

        gridLayout_2->addWidget(labelRange, 7, 0, 1, 1);

        label_12 = new QLabel(groupBoxAxes);
        label_12->setObjectName("label_12");

        gridLayout_2->addWidget(label_12, 2, 0, 1, 1);

        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setObjectName("horizontalLayout_6");
        lineEditFormat = new QLineEdit(groupBoxAxes);
        lineEditFormat->setObjectName("lineEditFormat");
        lineEditFormat->setEnabled(true);
        sizePolicy.setHeightForWidth(lineEditFormat->sizePolicy().hasHeightForWidth());
        lineEditFormat->setSizePolicy(sizePolicy);
        lineEditFormat->setMaximumSize(QSize(116, 16777215));

        horizontalLayout_6->addWidget(lineEditFormat);

        comboBoxValuePosition = new QComboBox(groupBoxAxes);
        comboBoxValuePosition->setObjectName("comboBoxValuePosition");
        comboBoxValuePosition->setMinimumSize(QSize(60, 0));
        comboBoxValuePosition->setMaximumSize(QSize(60, 16777215));

        horizontalLayout_6->addWidget(comboBoxValuePosition);

        comboBoxValueAngle = new QComboBox(groupBoxAxes);
        comboBoxValueAngle->setObjectName("comboBoxValueAngle");
        comboBoxValueAngle->setMinimumSize(QSize(60, 0));
        comboBoxValueAngle->setMaximumSize(QSize(60, 16777215));

        horizontalLayout_6->addWidget(comboBoxValueAngle);


        gridLayout_2->addLayout(horizontalLayout_6, 3, 1, 1, 1);


        verticalLayout_6->addLayout(gridLayout_2);


        verticalLayout_2->addWidget(groupBoxAxes);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_2->addItem(verticalSpacer);

        verticalLayout_5 = new QVBoxLayout();
        verticalLayout_5->setObjectName("verticalLayout_5");
        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        checkBoxAutoReload = new QCheckBox(groupBoxOptions);
        checkBoxAutoReload->setObjectName("checkBoxAutoReload");
        checkBoxAutoReload->setChecked(true);

        horizontalLayout_5->addWidget(checkBoxAutoReload);

        labelLastReload = new QLabel(groupBoxOptions);
        labelLastReload->setObjectName("labelLastReload");

        horizontalLayout_5->addWidget(labelLastReload);


        verticalLayout_5->addLayout(horizontalLayout_5);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        pushButtonReload = new QPushButton(groupBoxOptions);
        pushButtonReload->setObjectName("pushButtonReload");
        pushButtonReload->setMinimumSize(QSize(0, 40));
        pushButtonReload->setMaximumSize(QSize(16777215, 16777215));

        horizontalLayout_4->addWidget(pushButtonReload);

        pushButtonSnapshot = new QPushButton(groupBoxOptions);
        pushButtonSnapshot->setObjectName("pushButtonSnapshot");
        pushButtonSnapshot->setMinimumSize(QSize(0, 40));
        pushButtonSnapshot->setMaximumSize(QSize(16777215, 16777215));

        horizontalLayout_4->addWidget(pushButtonSnapshot);


        verticalLayout_5->addLayout(horizontalLayout_4);


        verticalLayout_2->addLayout(verticalLayout_5);


        verticalLayout->addWidget(groupBoxOptions);


        horizontalLayout->addLayout(verticalLayout);


        retranslateUi(PlotterBarChart);

        QMetaObject::connectSlotsByName(PlotterBarChart);
    } // setupUi

    void retranslateUi(QWidget *PlotterBarChart)
    {
        PlotterBarChart->setWindowTitle(QCoreApplication::translate("PlotterBarChart", "Form", nullptr));
        groupBoxOptions->setTitle(QString());
        groupBox_2->setTitle(QCoreApplication::translate("PlotterBarChart", "Theme", nullptr));
        groupBoxLegend->setTitle(QCoreApplication::translate("PlotterBarChart", "Legend", nullptr));
        checkBoxLegendVisible->setText(QCoreApplication::translate("PlotterBarChart", "Visible", nullptr));
        label->setText(QCoreApplication::translate("PlotterBarChart", "Font size:", nullptr));
        label_2->setText(QCoreApplication::translate("PlotterBarChart", "Series:", nullptr));
        pushButtonSeries->setText(QCoreApplication::translate("PlotterBarChart", "Edit", nullptr));
        label_3->setText(QCoreApplication::translate("PlotterBarChart", "Time unit:", nullptr));
        label_4->setText(QCoreApplication::translate("PlotterBarChart", "Baseline:", nullptr));
        groupBoxAxes->setTitle(QCoreApplication::translate("PlotterBarChart", "Axes", nullptr));
        checkBoxAxisVisible->setText(QCoreApplication::translate("PlotterBarChart", "Visible", nullptr));
        checkBoxTitle->setText(QCoreApplication::translate("PlotterBarChart", "Title", nullptr));
        checkBoxLog->setText(QCoreApplication::translate("PlotterBarChart", "Log", nullptr));
        label_9->setText(QCoreApplication::translate("PlotterBarChart", "Log base:", nullptr));
        label_11->setText(QCoreApplication::translate("PlotterBarChart", "Title:", nullptr));
        labelFormat->setText(QCoreApplication::translate("PlotterBarChart", "Format:", nullptr));
        labelValue->setText(QCoreApplication::translate("PlotterBarChart", "Bar value:", nullptr));
        label_15->setText(QCoreApplication::translate("PlotterBarChart", "Label size:", nullptr));
        label_10->setText(QCoreApplication::translate("PlotterBarChart", "Ticks:", nullptr));
        labelRange->setText(QCoreApplication::translate("PlotterBarChart", "Range:", nullptr));
        label_12->setText(QCoreApplication::translate("PlotterBarChart", "Title size:", nullptr));
        checkBoxAutoReload->setText(QCoreApplication::translate("PlotterBarChart", "Auto-reload", nullptr));
        labelLastReload->setText(QCoreApplication::translate("PlotterBarChart", "(Last: )", nullptr));
        pushButtonReload->setText(QCoreApplication::translate("PlotterBarChart", "Reload", nullptr));
        pushButtonSnapshot->setText(QCoreApplication::translate("PlotterBarChart", "Snapshot", nullptr));
    } // retranslateUi

};

namespace Ui {
    class PlotterBarChart: public Ui_PlotterBarChart {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PLOTTER_BARCHART_H
