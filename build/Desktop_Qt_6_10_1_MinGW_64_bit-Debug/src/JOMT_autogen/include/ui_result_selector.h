/********************************************************************************
** Form generated from reading UI file 'result_selector.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_RESULT_SELECTOR_H
#define UI_RESULT_SELECTOR_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTreeWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_ResultSelector
{
public:
    QHBoxLayout *horizontalLayout_7;
    QHBoxLayout *horizontalLayout_2;
    QVBoxLayout *verticalLayout_4;
    QTreeWidget *treeWidget;
    QHBoxLayout *horizontalLayout_5;
    QGroupBox *groupBoxFiles;
    QVBoxLayout *verticalLayout_5;
    QPushButton *pushButtonNew;
    QPushButton *pushButtonAppend;
    QPushButton *pushButtonOverwrite;
    QPushButton *pushButtonRunTests;
    QGroupBox *groupBoxSelection;
    QVBoxLayout *verticalLayout_6;
    QPushButton *pushButtonSelectAll;
    QPushButton *pushButtonSelectNone;
    QSpacerItem *horizontalSpacer_2;
    QVBoxLayout *verticalLayout;
    QGroupBox *groupBoxChart;
    QVBoxLayout *verticalLayout_2;
    QLabel *labelType;
    QComboBox *comboBoxType;
    QFrame *line;
    QLabel *labelX;
    QComboBox *comboBoxX;
    QLabel *labelY;
    QComboBox *comboBoxY;
    QLabel *labelZ;
    QComboBox *comboBoxZ;
    QGroupBox *groupBoxState;
    QVBoxLayout *verticalLayout_3;
    QCheckBox *checkBoxAutoReload;
    QLabel *labelLastReload;
    QPushButton *pushButtonReload;
    QSpacerItem *verticalSpacer;
    QPushButton *pushButtonPlot;

    void setupUi(QWidget *ResultSelector)
    {
        if (ResultSelector->objectName().isEmpty())
            ResultSelector->setObjectName("ResultSelector");
        ResultSelector->resize(940, 512);
        QFont font;
        font.setPointSize(9);
        ResultSelector->setFont(font);
        horizontalLayout_7 = new QHBoxLayout(ResultSelector);
        horizontalLayout_7->setObjectName("horizontalLayout_7");
        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        verticalLayout_4 = new QVBoxLayout();
        verticalLayout_4->setObjectName("verticalLayout_4");
        treeWidget = new QTreeWidget(ResultSelector);
        QTreeWidgetItem *__qtreewidgetitem = new QTreeWidgetItem();
        __qtreewidgetitem->setText(0, QString::fromUtf8("1"));
        treeWidget->setHeaderItem(__qtreewidgetitem);
        treeWidget->setObjectName("treeWidget");

        verticalLayout_4->addWidget(treeWidget);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        groupBoxFiles = new QGroupBox(ResultSelector);
        groupBoxFiles->setObjectName("groupBoxFiles");
        QFont font1;
        font1.setPointSize(9);
        font1.setBold(false);
        groupBoxFiles->setFont(font1);
        groupBoxFiles->setAutoFillBackground(false);
        groupBoxFiles->setFlat(false);
        groupBoxFiles->setCheckable(false);
        verticalLayout_5 = new QVBoxLayout(groupBoxFiles);
        verticalLayout_5->setObjectName("verticalLayout_5");
        pushButtonNew = new QPushButton(groupBoxFiles);
        pushButtonNew->setObjectName("pushButtonNew");

        verticalLayout_5->addWidget(pushButtonNew);

        pushButtonAppend = new QPushButton(groupBoxFiles);
        pushButtonAppend->setObjectName("pushButtonAppend");

        verticalLayout_5->addWidget(pushButtonAppend);

        pushButtonOverwrite = new QPushButton(groupBoxFiles);
        pushButtonOverwrite->setObjectName("pushButtonOverwrite");

        verticalLayout_5->addWidget(pushButtonOverwrite);

        pushButtonRunTests = new QPushButton(groupBoxFiles);
        pushButtonRunTests->setObjectName("pushButtonRunTests");
        pushButtonRunTests->setMinimumSize(QSize(0, 35));
        QFont font2;
        font2.setPointSize(9);
        font2.setBold(true);
        pushButtonRunTests->setFont(font2);
        pushButtonRunTests->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"  background-color: #27ae60;\n"
"  color: white;\n"
"  border-radius: 4px;\n"
"  padding: 5px;\n"
"  margin-top: 5px;\n"
"}\n"
"QPushButton:hover {\n"
"  background-color: #2ecc71;\n"
"}\n"
"QPushButton:pressed {\n"
"  background-color: #219653;\n"
"}"));

        verticalLayout_5->addWidget(pushButtonRunTests);


        horizontalLayout_5->addWidget(groupBoxFiles);

        groupBoxSelection = new QGroupBox(ResultSelector);
        groupBoxSelection->setObjectName("groupBoxSelection");
        groupBoxSelection->setFont(font);
        groupBoxSelection->setFlat(false);
        verticalLayout_6 = new QVBoxLayout(groupBoxSelection);
        verticalLayout_6->setObjectName("verticalLayout_6");
        pushButtonSelectAll = new QPushButton(groupBoxSelection);
        pushButtonSelectAll->setObjectName("pushButtonSelectAll");

        verticalLayout_6->addWidget(pushButtonSelectAll);

        pushButtonSelectNone = new QPushButton(groupBoxSelection);
        pushButtonSelectNone->setObjectName("pushButtonSelectNone");

        verticalLayout_6->addWidget(pushButtonSelectNone);


        horizontalLayout_5->addWidget(groupBoxSelection);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_5->addItem(horizontalSpacer_2);


        verticalLayout_4->addLayout(horizontalLayout_5);


        horizontalLayout_2->addLayout(verticalLayout_4);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        groupBoxChart = new QGroupBox(ResultSelector);
        groupBoxChart->setObjectName("groupBoxChart");
        groupBoxChart->setMinimumSize(QSize(140, 0));
        groupBoxChart->setFont(font1);
        groupBoxChart->setFlat(false);
        verticalLayout_2 = new QVBoxLayout(groupBoxChart);
        verticalLayout_2->setObjectName("verticalLayout_2");
        labelType = new QLabel(groupBoxChart);
        labelType->setObjectName("labelType");
        labelType->setFont(font1);

        verticalLayout_2->addWidget(labelType);

        comboBoxType = new QComboBox(groupBoxChart);
        comboBoxType->setObjectName("comboBoxType");
        comboBoxType->setFont(font1);

        verticalLayout_2->addWidget(comboBoxType);

        line = new QFrame(groupBoxChart);
        line->setObjectName("line");
        line->setFrameShape(QFrame::Shape::HLine);
        line->setFrameShadow(QFrame::Shadow::Sunken);

        verticalLayout_2->addWidget(line);

        labelX = new QLabel(groupBoxChart);
        labelX->setObjectName("labelX");
        labelX->setFont(font1);

        verticalLayout_2->addWidget(labelX);

        comboBoxX = new QComboBox(groupBoxChart);
        comboBoxX->setObjectName("comboBoxX");
        comboBoxX->setFont(font1);

        verticalLayout_2->addWidget(comboBoxX);

        labelY = new QLabel(groupBoxChart);
        labelY->setObjectName("labelY");
        labelY->setFont(font1);

        verticalLayout_2->addWidget(labelY);

        comboBoxY = new QComboBox(groupBoxChart);
        comboBoxY->setObjectName("comboBoxY");
        comboBoxY->setFont(font1);

        verticalLayout_2->addWidget(comboBoxY);

        labelZ = new QLabel(groupBoxChart);
        labelZ->setObjectName("labelZ");
        labelZ->setFont(font1);

        verticalLayout_2->addWidget(labelZ);

        comboBoxZ = new QComboBox(groupBoxChart);
        comboBoxZ->setObjectName("comboBoxZ");
        comboBoxZ->setFont(font1);

        verticalLayout_2->addWidget(comboBoxZ);


        verticalLayout->addWidget(groupBoxChart);

        groupBoxState = new QGroupBox(ResultSelector);
        groupBoxState->setObjectName("groupBoxState");
        verticalLayout_3 = new QVBoxLayout(groupBoxState);
        verticalLayout_3->setObjectName("verticalLayout_3");
        checkBoxAutoReload = new QCheckBox(groupBoxState);
        checkBoxAutoReload->setObjectName("checkBoxAutoReload");
        checkBoxAutoReload->setEnabled(false);
        checkBoxAutoReload->setChecked(true);

        verticalLayout_3->addWidget(checkBoxAutoReload);

        labelLastReload = new QLabel(groupBoxState);
        labelLastReload->setObjectName("labelLastReload");
        labelLastReload->setEnabled(false);

        verticalLayout_3->addWidget(labelLastReload);

        pushButtonReload = new QPushButton(groupBoxState);
        pushButtonReload->setObjectName("pushButtonReload");
        pushButtonReload->setEnabled(false);

        verticalLayout_3->addWidget(pushButtonReload);


        verticalLayout->addWidget(groupBoxState);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        pushButtonPlot = new QPushButton(ResultSelector);
        pushButtonPlot->setObjectName("pushButtonPlot");
        pushButtonPlot->setMinimumSize(QSize(0, 50));
        pushButtonPlot->setFont(font1);

        verticalLayout->addWidget(pushButtonPlot);


        horizontalLayout_2->addLayout(verticalLayout);


        horizontalLayout_7->addLayout(horizontalLayout_2);


        retranslateUi(ResultSelector);

        QMetaObject::connectSlotsByName(ResultSelector);
    } // setupUi

    void retranslateUi(QWidget *ResultSelector)
    {
        ResultSelector->setWindowTitle(QCoreApplication::translate("ResultSelector", "Benchmark results", nullptr));
        groupBoxFiles->setTitle(QCoreApplication::translate("ResultSelector", "Result files", nullptr));
        pushButtonNew->setText(QCoreApplication::translate("ResultSelector", "New...", nullptr));
        pushButtonAppend->setText(QCoreApplication::translate("ResultSelector", "Append...", nullptr));
        pushButtonOverwrite->setText(QCoreApplication::translate("ResultSelector", "Overwrite...", nullptr));
        pushButtonRunTests->setText(QCoreApplication::translate("ResultSelector", "\342\226\266 Run Tests", nullptr));
        groupBoxSelection->setTitle(QCoreApplication::translate("ResultSelector", "Selection", nullptr));
        pushButtonSelectAll->setText(QCoreApplication::translate("ResultSelector", "All", nullptr));
        pushButtonSelectNone->setText(QCoreApplication::translate("ResultSelector", "None", nullptr));
        groupBoxChart->setTitle(QCoreApplication::translate("ResultSelector", "Chart", nullptr));
        labelType->setText(QCoreApplication::translate("ResultSelector", "Type", nullptr));
        labelX->setText(QCoreApplication::translate("ResultSelector", "X", nullptr));
        labelY->setText(QCoreApplication::translate("ResultSelector", "Y", nullptr));
        labelZ->setText(QCoreApplication::translate("ResultSelector", "Z", nullptr));
        groupBoxState->setTitle(QCoreApplication::translate("ResultSelector", "State", nullptr));
        checkBoxAutoReload->setText(QCoreApplication::translate("ResultSelector", "Auto-reload", nullptr));
        labelLastReload->setText(QCoreApplication::translate("ResultSelector", "(Last: )", nullptr));
        pushButtonReload->setText(QCoreApplication::translate("ResultSelector", "Reload", nullptr));
        pushButtonPlot->setText(QCoreApplication::translate("ResultSelector", "Plot", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ResultSelector: public Ui_ResultSelector {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_RESULT_SELECTOR_H
