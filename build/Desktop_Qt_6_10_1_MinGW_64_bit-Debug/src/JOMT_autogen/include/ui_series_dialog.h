/********************************************************************************
** Form generated from reading UI file 'series_dialog.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SERIES_DIALOG_H
#define UI_SERIES_DIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_SeriesDialog
{
public:
    QVBoxLayout *verticalLayout;
    QFormLayout *formLayout;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *SeriesDialog)
    {
        if (SeriesDialog->objectName().isEmpty())
            SeriesDialog->setObjectName("SeriesDialog");
        SeriesDialog->setWindowModality(Qt::WindowModal);
        SeriesDialog->resize(564, 304);
        QFont font;
        font.setPointSize(9);
        SeriesDialog->setFont(font);
        SeriesDialog->setModal(true);
        verticalLayout = new QVBoxLayout(SeriesDialog);
        verticalLayout->setObjectName("verticalLayout");
        formLayout = new QFormLayout();
        formLayout->setObjectName("formLayout");

        verticalLayout->addLayout(formLayout);

        buttonBox = new QDialogButtonBox(SeriesDialog);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setFont(font);
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok|QDialogButtonBox::RestoreDefaults);

        verticalLayout->addWidget(buttonBox);


        retranslateUi(SeriesDialog);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, SeriesDialog, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, SeriesDialog, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(SeriesDialog);
    } // setupUi

    void retranslateUi(QDialog *SeriesDialog)
    {
        SeriesDialog->setWindowTitle(QCoreApplication::translate("SeriesDialog", "Dialog", nullptr));
    } // retranslateUi

};

namespace Ui {
    class SeriesDialog: public Ui_SeriesDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SERIES_DIALOG_H
