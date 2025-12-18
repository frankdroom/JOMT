/********************************************************************************
** Form generated from reading UI file 'plotter_3dbars.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PLOTTER_3DBARS_H
#define UI_PLOTTER_3DBARS_H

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

class Ui_Plotter3DBars
{
public:
    QHBoxLayout *horizontalLayout;
    QVBoxLayout *verticalLayout;
    QGroupBox *groupBox;
    QVBoxLayout *verticalLayout_13;
    QGroupBox *groupBox_4;
    QVBoxLayout *verticalLayout_10;
    QComboBox *comboBoxTheme;
    QGroupBox *groupBox_2;
    QVBoxLayout *verticalLayout_2;
    QComboBox *comboBoxGradient;
    QHBoxLayout *horizontalLayout_2;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label;
    QDoubleSpinBox *doubleSpinBoxThickness;
    QHBoxLayout *horizontalLayout_5;
    QLabel *label_3;
    QDoubleSpinBox *doubleSpinBoxFloor;
    QHBoxLayout *horizontalLayout_4;
    QLabel *label_2;
    QDoubleSpinBox *doubleSpinBoxSpacingX;
    QDoubleSpinBox *doubleSpinBoxSpacingZ;
    QHBoxLayout *horizontalLayout_8;
    QLabel *label_4;
    QPushButton *pushButtonSeries;
    QHBoxLayout *horizontalLayout_9;
    QLabel *label_5;
    QComboBox *comboBoxTimeUnit;
    QGroupBox *groupBoxAxes;
    QVBoxLayout *verticalLayout_11;
    QComboBox *comboBoxAxis;
    QHBoxLayout *horizontalLayout_20;
    QCheckBox *checkBoxAxisRotate;
    QCheckBox *checkBoxTitle;
    QHBoxLayout *horizontalLayout_21;
    QCheckBox *checkBoxLog;
    QLabel *label_19;
    QSpinBox *spinBoxLogBase;
    QGridLayout *gridLayout_4;
    QLabel *label_20;
    QHBoxLayout *horizontalLayout_25;
    QLineEdit *lineEditFormat;
    QHBoxLayout *horizontalLayout_22;
    QSpinBox *spinBoxTicks;
    QSpinBox *spinBoxMTicks;
    QLineEdit *lineEditTitle;
    QHBoxLayout *horizontalLayout_23;
    QDoubleSpinBox *doubleSpinBoxMin;
    QComboBox *comboBoxMin;
    QDoubleSpinBox *doubleSpinBoxMax;
    QComboBox *comboBoxMax;
    QLabel *labelRange;
    QHBoxLayout *horizontalLayout_24;
    QLabel *labelFormat;
    QLabel *label_22;
    QSpacerItem *verticalSpacer;
    QVBoxLayout *verticalLayout_3;
    QHBoxLayout *horizontalLayout_7;
    QCheckBox *checkBoxAutoReload;
    QLabel *labelLastReload;
    QHBoxLayout *horizontalLayout_6;
    QPushButton *pushButtonReload;
    QPushButton *pushButtonSnapshot;

    void setupUi(QWidget *Plotter3DBars)
    {
        if (Plotter3DBars->objectName().isEmpty())
            Plotter3DBars->setObjectName("Plotter3DBars");
        Plotter3DBars->resize(1080, 655);
        horizontalLayout = new QHBoxLayout(Plotter3DBars);
        horizontalLayout->setObjectName("horizontalLayout");
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        groupBox = new QGroupBox(Plotter3DBars);
        groupBox->setObjectName("groupBox");
        QSizePolicy sizePolicy(QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(groupBox->sizePolicy().hasHeightForWidth());
        groupBox->setSizePolicy(sizePolicy);
        groupBox->setMaximumSize(QSize(16777215, 16777215));
        QFont font;
        font.setPointSize(9);
        groupBox->setFont(font);
        verticalLayout_13 = new QVBoxLayout(groupBox);
        verticalLayout_13->setObjectName("verticalLayout_13");
        groupBox_4 = new QGroupBox(groupBox);
        groupBox_4->setObjectName("groupBox_4");
        verticalLayout_10 = new QVBoxLayout(groupBox_4);
        verticalLayout_10->setObjectName("verticalLayout_10");
        comboBoxTheme = new QComboBox(groupBox_4);
        comboBoxTheme->setObjectName("comboBoxTheme");

        verticalLayout_10->addWidget(comboBoxTheme);


        verticalLayout_13->addWidget(groupBox_4);

        groupBox_2 = new QGroupBox(groupBox);
        groupBox_2->setObjectName("groupBox_2");
        verticalLayout_2 = new QVBoxLayout(groupBox_2);
        verticalLayout_2->setObjectName("verticalLayout_2");
        comboBoxGradient = new QComboBox(groupBox_2);
        comboBoxGradient->setObjectName("comboBoxGradient");

        verticalLayout_2->addWidget(comboBoxGradient);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        label = new QLabel(groupBox_2);
        label->setObjectName("label");

        horizontalLayout_3->addWidget(label);

        doubleSpinBoxThickness = new QDoubleSpinBox(groupBox_2);
        doubleSpinBoxThickness->setObjectName("doubleSpinBoxThickness");
        doubleSpinBoxThickness->setMaximumSize(QSize(60, 16777215));
        doubleSpinBoxThickness->setMinimum(0.010000000000000);
        doubleSpinBoxThickness->setMaximum(10.000000000000000);
        doubleSpinBoxThickness->setSingleStep(0.100000000000000);
        doubleSpinBoxThickness->setValue(1.000000000000000);

        horizontalLayout_3->addWidget(doubleSpinBoxThickness);


        horizontalLayout_2->addLayout(horizontalLayout_3);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        label_3 = new QLabel(groupBox_2);
        label_3->setObjectName("label_3");

        horizontalLayout_5->addWidget(label_3);

        doubleSpinBoxFloor = new QDoubleSpinBox(groupBox_2);
        doubleSpinBoxFloor->setObjectName("doubleSpinBoxFloor");
        doubleSpinBoxFloor->setMaximumSize(QSize(60, 16777215));
        doubleSpinBoxFloor->setMaximum(999999.000000000000000);
        doubleSpinBoxFloor->setSingleStep(0.100000000000000);

        horizontalLayout_5->addWidget(doubleSpinBoxFloor);


        horizontalLayout_2->addLayout(horizontalLayout_5);


        verticalLayout_2->addLayout(horizontalLayout_2);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        label_2 = new QLabel(groupBox_2);
        label_2->setObjectName("label_2");

        horizontalLayout_4->addWidget(label_2);

        doubleSpinBoxSpacingX = new QDoubleSpinBox(groupBox_2);
        doubleSpinBoxSpacingX->setObjectName("doubleSpinBoxSpacingX");
        doubleSpinBoxSpacingX->setMinimum(0.000000000000000);
        doubleSpinBoxSpacingX->setMaximum(2.000000000000000);
        doubleSpinBoxSpacingX->setSingleStep(0.100000000000000);
        doubleSpinBoxSpacingX->setValue(1.000000000000000);

        horizontalLayout_4->addWidget(doubleSpinBoxSpacingX);

        doubleSpinBoxSpacingZ = new QDoubleSpinBox(groupBox_2);
        doubleSpinBoxSpacingZ->setObjectName("doubleSpinBoxSpacingZ");
        doubleSpinBoxSpacingZ->setMinimum(0.000000000000000);
        doubleSpinBoxSpacingZ->setMaximum(2.000000000000000);
        doubleSpinBoxSpacingZ->setSingleStep(0.100000000000000);
        doubleSpinBoxSpacingZ->setValue(1.000000000000000);

        horizontalLayout_4->addWidget(doubleSpinBoxSpacingZ);


        verticalLayout_2->addLayout(horizontalLayout_4);

        horizontalLayout_8 = new QHBoxLayout();
        horizontalLayout_8->setObjectName("horizontalLayout_8");
        label_4 = new QLabel(groupBox_2);
        label_4->setObjectName("label_4");

        horizontalLayout_8->addWidget(label_4);

        pushButtonSeries = new QPushButton(groupBox_2);
        pushButtonSeries->setObjectName("pushButtonSeries");

        horizontalLayout_8->addWidget(pushButtonSeries);


        verticalLayout_2->addLayout(horizontalLayout_8);

        horizontalLayout_9 = new QHBoxLayout();
        horizontalLayout_9->setObjectName("horizontalLayout_9");
        label_5 = new QLabel(groupBox_2);
        label_5->setObjectName("label_5");

        horizontalLayout_9->addWidget(label_5);

        comboBoxTimeUnit = new QComboBox(groupBox_2);
        comboBoxTimeUnit->setObjectName("comboBoxTimeUnit");

        horizontalLayout_9->addWidget(comboBoxTimeUnit);


        verticalLayout_2->addLayout(horizontalLayout_9);


        verticalLayout_13->addWidget(groupBox_2);

        groupBoxAxes = new QGroupBox(groupBox);
        groupBoxAxes->setObjectName("groupBoxAxes");
        verticalLayout_11 = new QVBoxLayout(groupBoxAxes);
        verticalLayout_11->setObjectName("verticalLayout_11");
        comboBoxAxis = new QComboBox(groupBoxAxes);
        comboBoxAxis->setObjectName("comboBoxAxis");

        verticalLayout_11->addWidget(comboBoxAxis);

        horizontalLayout_20 = new QHBoxLayout();
        horizontalLayout_20->setObjectName("horizontalLayout_20");
        checkBoxAxisRotate = new QCheckBox(groupBoxAxes);
        checkBoxAxisRotate->setObjectName("checkBoxAxisRotate");
        checkBoxAxisRotate->setEnabled(true);
        checkBoxAxisRotate->setChecked(false);

        horizontalLayout_20->addWidget(checkBoxAxisRotate);

        checkBoxTitle = new QCheckBox(groupBoxAxes);
        checkBoxTitle->setObjectName("checkBoxTitle");
        checkBoxTitle->setChecked(true);

        horizontalLayout_20->addWidget(checkBoxTitle);


        verticalLayout_11->addLayout(horizontalLayout_20);

        horizontalLayout_21 = new QHBoxLayout();
        horizontalLayout_21->setObjectName("horizontalLayout_21");
        checkBoxLog = new QCheckBox(groupBoxAxes);
        checkBoxLog->setObjectName("checkBoxLog");
        checkBoxLog->setEnabled(false);

        horizontalLayout_21->addWidget(checkBoxLog);

        label_19 = new QLabel(groupBoxAxes);
        label_19->setObjectName("label_19");

        horizontalLayout_21->addWidget(label_19);

        spinBoxLogBase = new QSpinBox(groupBoxAxes);
        spinBoxLogBase->setObjectName("spinBoxLogBase");
        spinBoxLogBase->setEnabled(false);
        spinBoxLogBase->setMinimum(2);
        spinBoxLogBase->setMaximum(1000);
        spinBoxLogBase->setValue(10);

        horizontalLayout_21->addWidget(spinBoxLogBase);


        verticalLayout_11->addLayout(horizontalLayout_21);

        gridLayout_4 = new QGridLayout();
        gridLayout_4->setObjectName("gridLayout_4");
        label_20 = new QLabel(groupBoxAxes);
        label_20->setObjectName("label_20");

        gridLayout_4->addWidget(label_20, 1, 0, 1, 1);

        horizontalLayout_25 = new QHBoxLayout();
        horizontalLayout_25->setObjectName("horizontalLayout_25");
        lineEditFormat = new QLineEdit(groupBoxAxes);
        lineEditFormat->setObjectName("lineEditFormat");
        lineEditFormat->setEnabled(false);
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(lineEditFormat->sizePolicy().hasHeightForWidth());
        lineEditFormat->setSizePolicy(sizePolicy1);
        lineEditFormat->setMaximumSize(QSize(116, 16777215));

        horizontalLayout_25->addWidget(lineEditFormat);


        gridLayout_4->addLayout(horizontalLayout_25, 2, 1, 1, 1);

        horizontalLayout_22 = new QHBoxLayout();
        horizontalLayout_22->setObjectName("horizontalLayout_22");
        spinBoxTicks = new QSpinBox(groupBoxAxes);
        spinBoxTicks->setObjectName("spinBoxTicks");
        spinBoxTicks->setEnabled(false);
        spinBoxTicks->setMinimum(1);
        spinBoxTicks->setValue(1);

        horizontalLayout_22->addWidget(spinBoxTicks);

        spinBoxMTicks = new QSpinBox(groupBoxAxes);
        spinBoxMTicks->setObjectName("spinBoxMTicks");
        spinBoxMTicks->setEnabled(false);
        spinBoxMTicks->setMinimum(1);

        horizontalLayout_22->addWidget(spinBoxMTicks);


        gridLayout_4->addLayout(horizontalLayout_22, 6, 1, 1, 1);

        lineEditTitle = new QLineEdit(groupBoxAxes);
        lineEditTitle->setObjectName("lineEditTitle");
        sizePolicy1.setHeightForWidth(lineEditTitle->sizePolicy().hasHeightForWidth());
        lineEditTitle->setSizePolicy(sizePolicy1);
        lineEditTitle->setMaximumSize(QSize(116, 16777215));

        gridLayout_4->addWidget(lineEditTitle, 1, 1, 1, 1);

        horizontalLayout_23 = new QHBoxLayout();
        horizontalLayout_23->setObjectName("horizontalLayout_23");
        doubleSpinBoxMin = new QDoubleSpinBox(groupBoxAxes);
        doubleSpinBoxMin->setObjectName("doubleSpinBoxMin");
        sizePolicy1.setHeightForWidth(doubleSpinBoxMin->sizePolicy().hasHeightForWidth());
        doubleSpinBoxMin->setSizePolicy(sizePolicy1);
        doubleSpinBoxMin->setMinimumSize(QSize(0, 0));
        doubleSpinBoxMin->setMaximumSize(QSize(60, 16777215));
        doubleSpinBoxMin->setDecimals(6);
        doubleSpinBoxMin->setMaximum(9999999999.000000000000000);
        doubleSpinBoxMin->setSingleStep(0.100000000000000);
        doubleSpinBoxMin->setValue(0.000000000000000);

        horizontalLayout_23->addWidget(doubleSpinBoxMin);

        comboBoxMin = new QComboBox(groupBoxAxes);
        comboBoxMin->setObjectName("comboBoxMin");
        comboBoxMin->setMinimumSize(QSize(60, 0));
        comboBoxMin->setMaximumSize(QSize(60, 16777215));

        horizontalLayout_23->addWidget(comboBoxMin);

        doubleSpinBoxMax = new QDoubleSpinBox(groupBoxAxes);
        doubleSpinBoxMax->setObjectName("doubleSpinBoxMax");
        sizePolicy1.setHeightForWidth(doubleSpinBoxMax->sizePolicy().hasHeightForWidth());
        doubleSpinBoxMax->setSizePolicy(sizePolicy1);
        doubleSpinBoxMax->setMinimumSize(QSize(0, 0));
        doubleSpinBoxMax->setMaximumSize(QSize(60, 16777215));
        doubleSpinBoxMax->setDecimals(6);
        doubleSpinBoxMax->setMaximum(9999999999.000000000000000);
        doubleSpinBoxMax->setSingleStep(0.100000000000000);

        horizontalLayout_23->addWidget(doubleSpinBoxMax);

        comboBoxMax = new QComboBox(groupBoxAxes);
        comboBoxMax->setObjectName("comboBoxMax");
        comboBoxMax->setMinimumSize(QSize(60, 0));
        comboBoxMax->setMaximumSize(QSize(60, 16777215));

        horizontalLayout_23->addWidget(comboBoxMax);


        gridLayout_4->addLayout(horizontalLayout_23, 5, 1, 1, 1);

        labelRange = new QLabel(groupBoxAxes);
        labelRange->setObjectName("labelRange");

        gridLayout_4->addWidget(labelRange, 5, 0, 1, 1);

        horizontalLayout_24 = new QHBoxLayout();
        horizontalLayout_24->setObjectName("horizontalLayout_24");
        labelFormat = new QLabel(groupBoxAxes);
        labelFormat->setObjectName("labelFormat");
        labelFormat->setEnabled(true);

        horizontalLayout_24->addWidget(labelFormat);


        gridLayout_4->addLayout(horizontalLayout_24, 2, 0, 1, 1);

        label_22 = new QLabel(groupBoxAxes);
        label_22->setObjectName("label_22");
        label_22->setEnabled(true);

        gridLayout_4->addWidget(label_22, 6, 0, 1, 1);


        verticalLayout_11->addLayout(gridLayout_4);


        verticalLayout_13->addWidget(groupBoxAxes);

        verticalSpacer = new QSpacerItem(20, 1, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_13->addItem(verticalSpacer);

        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setObjectName("verticalLayout_3");
        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setObjectName("horizontalLayout_7");
        checkBoxAutoReload = new QCheckBox(groupBox);
        checkBoxAutoReload->setObjectName("checkBoxAutoReload");
        checkBoxAutoReload->setChecked(true);

        horizontalLayout_7->addWidget(checkBoxAutoReload);

        labelLastReload = new QLabel(groupBox);
        labelLastReload->setObjectName("labelLastReload");

        horizontalLayout_7->addWidget(labelLastReload);


        verticalLayout_3->addLayout(horizontalLayout_7);

        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setObjectName("horizontalLayout_6");
        pushButtonReload = new QPushButton(groupBox);
        pushButtonReload->setObjectName("pushButtonReload");
        pushButtonReload->setMinimumSize(QSize(0, 40));
        pushButtonReload->setMaximumSize(QSize(16777215, 16777215));

        horizontalLayout_6->addWidget(pushButtonReload);

        pushButtonSnapshot = new QPushButton(groupBox);
        pushButtonSnapshot->setObjectName("pushButtonSnapshot");
        pushButtonSnapshot->setMinimumSize(QSize(0, 40));
        pushButtonSnapshot->setMaximumSize(QSize(16777215, 16777215));

        horizontalLayout_6->addWidget(pushButtonSnapshot);


        verticalLayout_3->addLayout(horizontalLayout_6);


        verticalLayout_13->addLayout(verticalLayout_3);


        verticalLayout->addWidget(groupBox);


        horizontalLayout->addLayout(verticalLayout);


        retranslateUi(Plotter3DBars);

        QMetaObject::connectSlotsByName(Plotter3DBars);
    } // setupUi

    void retranslateUi(QWidget *Plotter3DBars)
    {
        Plotter3DBars->setWindowTitle(QCoreApplication::translate("Plotter3DBars", "3D Bars", nullptr));
        groupBox->setTitle(QString());
        groupBox_4->setTitle(QCoreApplication::translate("Plotter3DBars", "Theme", nullptr));
        groupBox_2->setTitle(QCoreApplication::translate("Plotter3DBars", "Bars", nullptr));
        label->setText(QCoreApplication::translate("Plotter3DBars", "Thick:", nullptr));
        label_3->setText(QCoreApplication::translate("Plotter3DBars", "Floor:", nullptr));
        label_2->setText(QCoreApplication::translate("Plotter3DBars", "Spacing:", nullptr));
        label_4->setText(QCoreApplication::translate("Plotter3DBars", "Series:", nullptr));
        pushButtonSeries->setText(QCoreApplication::translate("Plotter3DBars", "Edit", nullptr));
        label_5->setText(QCoreApplication::translate("Plotter3DBars", "Time unit:", nullptr));
        groupBoxAxes->setTitle(QCoreApplication::translate("Plotter3DBars", "Axes", nullptr));
        checkBoxAxisRotate->setText(QCoreApplication::translate("Plotter3DBars", "Rotate", nullptr));
        checkBoxTitle->setText(QCoreApplication::translate("Plotter3DBars", "Title", nullptr));
        checkBoxLog->setText(QCoreApplication::translate("Plotter3DBars", "Log", nullptr));
        label_19->setText(QCoreApplication::translate("Plotter3DBars", "Log base:", nullptr));
        label_20->setText(QCoreApplication::translate("Plotter3DBars", "Title:", nullptr));
        labelRange->setText(QCoreApplication::translate("Plotter3DBars", "Range:", nullptr));
        labelFormat->setText(QCoreApplication::translate("Plotter3DBars", "Format:", nullptr));
        label_22->setText(QCoreApplication::translate("Plotter3DBars", "Ticks:", nullptr));
        checkBoxAutoReload->setText(QCoreApplication::translate("Plotter3DBars", "Auto-reload", nullptr));
        labelLastReload->setText(QCoreApplication::translate("Plotter3DBars", "(Last: )", nullptr));
        pushButtonReload->setText(QCoreApplication::translate("Plotter3DBars", "Reload", nullptr));
        pushButtonSnapshot->setText(QCoreApplication::translate("Plotter3DBars", "Snapshot", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Plotter3DBars: public Ui_Plotter3DBars {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PLOTTER_3DBARS_H
