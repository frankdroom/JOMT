/********************************************************************************
** Form generated from reading UI file 'plotter_3dsurface.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PLOTTER_3DSURFACE_H
#define UI_PLOTTER_3DSURFACE_H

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

class Ui_Plotter3DSurface
{
public:
    QHBoxLayout *horizontalLayout;
    QVBoxLayout *verticalLayout;
    QGroupBox *groupBox;
    QVBoxLayout *verticalLayout_3;
    QLabel *labelTheme;
    QComboBox *comboBoxTheme;
    QGroupBox *groupBoxSurface;
    QVBoxLayout *verticalLayout_2;
    QVBoxLayout *verticalLayout_4;
    QCheckBox *checkBoxFlip;
    QComboBox *comboBoxGradient;
    QHBoxLayout *horizontalLayout_4;
    QLabel *label;
    QPushButton *pushButtonSeries;
    QHBoxLayout *horizontalLayout_5;
    QLabel *label_2;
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
    QDoubleSpinBox *doubleSpinBoxMax;
    QLabel *labelRange;
    QHBoxLayout *horizontalLayout_24;
    QLabel *labelFormat;
    QLabel *label_22;
    QSpacerItem *verticalSpacer;
    QVBoxLayout *verticalLayout_5;
    QHBoxLayout *horizontalLayout_3;
    QCheckBox *checkBoxAutoReload;
    QLabel *labelLastReload;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *pushButtonReload;
    QPushButton *pushButtonSnapshot;

    void setupUi(QWidget *Plotter3DSurface)
    {
        if (Plotter3DSurface->objectName().isEmpty())
            Plotter3DSurface->setObjectName("Plotter3DSurface");
        Plotter3DSurface->resize(1080, 607);
        horizontalLayout = new QHBoxLayout(Plotter3DSurface);
        horizontalLayout->setObjectName("horizontalLayout");
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        groupBox = new QGroupBox(Plotter3DSurface);
        groupBox->setObjectName("groupBox");
        groupBox->setMaximumSize(QSize(16777215, 16777215));
        QFont font;
        font.setPointSize(9);
        groupBox->setFont(font);
        verticalLayout_3 = new QVBoxLayout(groupBox);
        verticalLayout_3->setObjectName("verticalLayout_3");
        labelTheme = new QLabel(groupBox);
        labelTheme->setObjectName("labelTheme");

        verticalLayout_3->addWidget(labelTheme);

        comboBoxTheme = new QComboBox(groupBox);
        comboBoxTheme->setObjectName("comboBoxTheme");

        verticalLayout_3->addWidget(comboBoxTheme);

        groupBoxSurface = new QGroupBox(groupBox);
        groupBoxSurface->setObjectName("groupBoxSurface");
        verticalLayout_2 = new QVBoxLayout(groupBoxSurface);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_4 = new QVBoxLayout();
        verticalLayout_4->setObjectName("verticalLayout_4");
        checkBoxFlip = new QCheckBox(groupBoxSurface);
        checkBoxFlip->setObjectName("checkBoxFlip");

        verticalLayout_4->addWidget(checkBoxFlip);

        comboBoxGradient = new QComboBox(groupBoxSurface);
        comboBoxGradient->setObjectName("comboBoxGradient");

        verticalLayout_4->addWidget(comboBoxGradient);


        verticalLayout_2->addLayout(verticalLayout_4);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        label = new QLabel(groupBoxSurface);
        label->setObjectName("label");

        horizontalLayout_4->addWidget(label);

        pushButtonSeries = new QPushButton(groupBoxSurface);
        pushButtonSeries->setObjectName("pushButtonSeries");

        horizontalLayout_4->addWidget(pushButtonSeries);


        verticalLayout_2->addLayout(horizontalLayout_4);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        label_2 = new QLabel(groupBoxSurface);
        label_2->setObjectName("label_2");

        horizontalLayout_5->addWidget(label_2);

        comboBoxTimeUnit = new QComboBox(groupBoxSurface);
        comboBoxTimeUnit->setObjectName("comboBoxTimeUnit");

        horizontalLayout_5->addWidget(comboBoxTimeUnit);


        verticalLayout_2->addLayout(horizontalLayout_5);


        verticalLayout_3->addWidget(groupBoxSurface);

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
        checkBoxLog->setEnabled(true);

        horizontalLayout_21->addWidget(checkBoxLog);

        label_19 = new QLabel(groupBoxAxes);
        label_19->setObjectName("label_19");

        horizontalLayout_21->addWidget(label_19);

        spinBoxLogBase = new QSpinBox(groupBoxAxes);
        spinBoxLogBase->setObjectName("spinBoxLogBase");
        spinBoxLogBase->setEnabled(true);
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
        lineEditFormat->setEnabled(true);
        QSizePolicy sizePolicy(QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(lineEditFormat->sizePolicy().hasHeightForWidth());
        lineEditFormat->setSizePolicy(sizePolicy);
        lineEditFormat->setMaximumSize(QSize(116, 16777215));

        horizontalLayout_25->addWidget(lineEditFormat);


        gridLayout_4->addLayout(horizontalLayout_25, 2, 1, 1, 1);

        horizontalLayout_22 = new QHBoxLayout();
        horizontalLayout_22->setObjectName("horizontalLayout_22");
        spinBoxTicks = new QSpinBox(groupBoxAxes);
        spinBoxTicks->setObjectName("spinBoxTicks");
        spinBoxTicks->setEnabled(true);
        spinBoxTicks->setMinimum(1);
        spinBoxTicks->setValue(1);

        horizontalLayout_22->addWidget(spinBoxTicks);

        spinBoxMTicks = new QSpinBox(groupBoxAxes);
        spinBoxMTicks->setObjectName("spinBoxMTicks");
        spinBoxMTicks->setEnabled(true);
        spinBoxMTicks->setMinimum(1);

        horizontalLayout_22->addWidget(spinBoxMTicks);


        gridLayout_4->addLayout(horizontalLayout_22, 6, 1, 1, 1);

        lineEditTitle = new QLineEdit(groupBoxAxes);
        lineEditTitle->setObjectName("lineEditTitle");
        sizePolicy.setHeightForWidth(lineEditTitle->sizePolicy().hasHeightForWidth());
        lineEditTitle->setSizePolicy(sizePolicy);
        lineEditTitle->setMaximumSize(QSize(116, 16777215));

        gridLayout_4->addWidget(lineEditTitle, 1, 1, 1, 1);

        horizontalLayout_23 = new QHBoxLayout();
        horizontalLayout_23->setObjectName("horizontalLayout_23");
        doubleSpinBoxMin = new QDoubleSpinBox(groupBoxAxes);
        doubleSpinBoxMin->setObjectName("doubleSpinBoxMin");
        sizePolicy.setHeightForWidth(doubleSpinBoxMin->sizePolicy().hasHeightForWidth());
        doubleSpinBoxMin->setSizePolicy(sizePolicy);
        doubleSpinBoxMin->setMinimumSize(QSize(0, 0));
        doubleSpinBoxMin->setMaximumSize(QSize(60, 16777215));
        doubleSpinBoxMin->setDecimals(3);
        doubleSpinBoxMin->setMaximum(9999999999.000000000000000);
        doubleSpinBoxMin->setSingleStep(1.000000000000000);
        doubleSpinBoxMin->setValue(0.000000000000000);

        horizontalLayout_23->addWidget(doubleSpinBoxMin);

        doubleSpinBoxMax = new QDoubleSpinBox(groupBoxAxes);
        doubleSpinBoxMax->setObjectName("doubleSpinBoxMax");
        sizePolicy.setHeightForWidth(doubleSpinBoxMax->sizePolicy().hasHeightForWidth());
        doubleSpinBoxMax->setSizePolicy(sizePolicy);
        doubleSpinBoxMax->setMinimumSize(QSize(0, 0));
        doubleSpinBoxMax->setMaximumSize(QSize(60, 16777215));
        doubleSpinBoxMax->setDecimals(3);
        doubleSpinBoxMax->setMaximum(9999999999.000000000000000);
        doubleSpinBoxMax->setSingleStep(1.000000000000000);

        horizontalLayout_23->addWidget(doubleSpinBoxMax);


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


        verticalLayout_3->addWidget(groupBoxAxes);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_3->addItem(verticalSpacer);

        verticalLayout_5 = new QVBoxLayout();
        verticalLayout_5->setObjectName("verticalLayout_5");
        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        checkBoxAutoReload = new QCheckBox(groupBox);
        checkBoxAutoReload->setObjectName("checkBoxAutoReload");
        checkBoxAutoReload->setChecked(true);

        horizontalLayout_3->addWidget(checkBoxAutoReload);

        labelLastReload = new QLabel(groupBox);
        labelLastReload->setObjectName("labelLastReload");

        horizontalLayout_3->addWidget(labelLastReload);


        verticalLayout_5->addLayout(horizontalLayout_3);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        pushButtonReload = new QPushButton(groupBox);
        pushButtonReload->setObjectName("pushButtonReload");
        pushButtonReload->setMinimumSize(QSize(0, 40));
        pushButtonReload->setMaximumSize(QSize(16777215, 16777215));

        horizontalLayout_2->addWidget(pushButtonReload);

        pushButtonSnapshot = new QPushButton(groupBox);
        pushButtonSnapshot->setObjectName("pushButtonSnapshot");
        pushButtonSnapshot->setMinimumSize(QSize(0, 40));
        pushButtonSnapshot->setMaximumSize(QSize(16777215, 16777215));

        horizontalLayout_2->addWidget(pushButtonSnapshot);


        verticalLayout_5->addLayout(horizontalLayout_2);


        verticalLayout_3->addLayout(verticalLayout_5);


        verticalLayout->addWidget(groupBox);


        horizontalLayout->addLayout(verticalLayout);


        retranslateUi(Plotter3DSurface);

        QMetaObject::connectSlotsByName(Plotter3DSurface);
    } // setupUi

    void retranslateUi(QWidget *Plotter3DSurface)
    {
        Plotter3DSurface->setWindowTitle(QCoreApplication::translate("Plotter3DSurface", "3D Surface", nullptr));
        groupBox->setTitle(QString());
        labelTheme->setText(QCoreApplication::translate("Plotter3DSurface", "Theme", nullptr));
        groupBoxSurface->setTitle(QCoreApplication::translate("Plotter3DSurface", "Surface", nullptr));
        checkBoxFlip->setText(QCoreApplication::translate("Plotter3DSurface", "Flip horizontal grid", nullptr));
        label->setText(QCoreApplication::translate("Plotter3DSurface", "Series:", nullptr));
        pushButtonSeries->setText(QCoreApplication::translate("Plotter3DSurface", "Edit", nullptr));
        label_2->setText(QCoreApplication::translate("Plotter3DSurface", "Time unit:", nullptr));
        groupBoxAxes->setTitle(QCoreApplication::translate("Plotter3DSurface", "Axes", nullptr));
        checkBoxAxisRotate->setText(QCoreApplication::translate("Plotter3DSurface", "Rotate", nullptr));
        checkBoxTitle->setText(QCoreApplication::translate("Plotter3DSurface", "Title", nullptr));
        checkBoxLog->setText(QCoreApplication::translate("Plotter3DSurface", "Log", nullptr));
        label_19->setText(QCoreApplication::translate("Plotter3DSurface", "Log base:", nullptr));
        label_20->setText(QCoreApplication::translate("Plotter3DSurface", "Title:", nullptr));
        labelRange->setText(QCoreApplication::translate("Plotter3DSurface", "Range:", nullptr));
        labelFormat->setText(QCoreApplication::translate("Plotter3DSurface", "Format:", nullptr));
        label_22->setText(QCoreApplication::translate("Plotter3DSurface", "Ticks:", nullptr));
        checkBoxAutoReload->setText(QCoreApplication::translate("Plotter3DSurface", "Auto-reload", nullptr));
        labelLastReload->setText(QCoreApplication::translate("Plotter3DSurface", "(Last: )", nullptr));
        pushButtonReload->setText(QCoreApplication::translate("Plotter3DSurface", "Reload", nullptr));
        pushButtonSnapshot->setText(QCoreApplication::translate("Plotter3DSurface", "Snapshot", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Plotter3DSurface: public Ui_Plotter3DSurface {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PLOTTER_3DSURFACE_H
