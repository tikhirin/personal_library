/********************************************************************************
** Form generated from reading UI file 'addbookdialog.ui'
**
** Created by: Qt User Interface Compiler version 6.9.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ADDBOOKDIALOG_H
#define UI_ADDBOOKDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Dialog
{
public:
    QWidget *widget;
    QFormLayout *formLayout;
    QLabel *Title;
    QLineEdit *titleEdit;
    QLabel *Author;
    QLineEdit *authorEdit;
    QLabel *Genre;
    QLineEdit *genreEdit;
    QLabel *Year;
    QSpinBox *yearSpin;
    QPushButton *cancelButton;
    QPushButton *okButton;

    void setupUi(QDialog *Dialog)
    {
        if (Dialog->objectName().isEmpty())
            Dialog->setObjectName("Dialog");
        Dialog->resize(231, 260);
        widget = new QWidget(Dialog);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(20, 20, 191, 221));
        formLayout = new QFormLayout(widget);
        formLayout->setObjectName("formLayout");
        formLayout->setContentsMargins(0, 0, 0, 0);
        Title = new QLabel(widget);
        Title->setObjectName("Title");

        formLayout->setWidget(0, QFormLayout::ItemRole::LabelRole, Title);

        titleEdit = new QLineEdit(widget);
        titleEdit->setObjectName("titleEdit");

        formLayout->setWidget(0, QFormLayout::ItemRole::FieldRole, titleEdit);

        Author = new QLabel(widget);
        Author->setObjectName("Author");

        formLayout->setWidget(2, QFormLayout::ItemRole::LabelRole, Author);

        authorEdit = new QLineEdit(widget);
        authorEdit->setObjectName("authorEdit");

        formLayout->setWidget(2, QFormLayout::ItemRole::FieldRole, authorEdit);

        Genre = new QLabel(widget);
        Genre->setObjectName("Genre");

        formLayout->setWidget(4, QFormLayout::ItemRole::LabelRole, Genre);

        genreEdit = new QLineEdit(widget);
        genreEdit->setObjectName("genreEdit");

        formLayout->setWidget(4, QFormLayout::ItemRole::FieldRole, genreEdit);

        Year = new QLabel(widget);
        Year->setObjectName("Year");

        formLayout->setWidget(6, QFormLayout::ItemRole::LabelRole, Year);

        yearSpin = new QSpinBox(widget);
        yearSpin->setObjectName("yearSpin");
        yearSpin->setMaximum(2030);
        yearSpin->setSingleStep(1);
        yearSpin->setValue(2020);

        formLayout->setWidget(6, QFormLayout::ItemRole::FieldRole, yearSpin);

        cancelButton = new QPushButton(widget);
        cancelButton->setObjectName("cancelButton");

        formLayout->setWidget(8, QFormLayout::ItemRole::FieldRole, cancelButton);

        okButton = new QPushButton(widget);
        okButton->setObjectName("okButton");

        formLayout->setWidget(8, QFormLayout::ItemRole::LabelRole, okButton);


        retranslateUi(Dialog);

        QMetaObject::connectSlotsByName(Dialog);
    } // setupUi

    void retranslateUi(QDialog *Dialog)
    {
        Dialog->setWindowTitle(QCoreApplication::translate("Dialog", "Dialog", nullptr));
        Title->setText(QCoreApplication::translate("Dialog", "Title", nullptr));
        titleEdit->setPlaceholderText(QCoreApplication::translate("Dialog", "Enter title", nullptr));
        Author->setText(QCoreApplication::translate("Dialog", "Author", nullptr));
        authorEdit->setPlaceholderText(QCoreApplication::translate("Dialog", "Enter author", nullptr));
        Genre->setText(QCoreApplication::translate("Dialog", "Genre", nullptr));
        genreEdit->setPlaceholderText(QCoreApplication::translate("Dialog", "Enter genre", nullptr));
        Year->setText(QCoreApplication::translate("Dialog", "Year", nullptr));
        cancelButton->setText(QCoreApplication::translate("Dialog", "Cancel", nullptr));
        okButton->setText(QCoreApplication::translate("Dialog", "OK", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Dialog: public Ui_Dialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ADDBOOKDIALOG_H
