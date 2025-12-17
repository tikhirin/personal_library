/********************************************************************************
** Form generated from reading UI file 'dialog.ui'
**
** Created by: Qt User Interface Compiler version 6.9.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DIALOG_H
#define UI_DIALOG_H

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
    QLineEdit *authorEdit;
    QLabel *Author;
    QLineEdit *genreEdit;
    QLabel *Genre;
    QSpinBox *yearSpin;
    QLabel *Year;
    QLineEdit *tagsEdit;
    QLabel *label;
    QPushButton *okButton;
    QPushButton *cancelButton;

    void setupUi(QDialog *Dialog)
    {
        if (Dialog->objectName().isEmpty())
            Dialog->setObjectName("Dialog");
        Dialog->resize(231, 221);
        widget = new QWidget(Dialog);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(20, 10, 191, 191));
        formLayout = new QFormLayout(widget);
        formLayout->setObjectName("formLayout");
        formLayout->setContentsMargins(0, 0, 0, 0);
        Title = new QLabel(widget);
        Title->setObjectName("Title");

        formLayout->setWidget(0, QFormLayout::ItemRole::LabelRole, Title);

        titleEdit = new QLineEdit(widget);
        titleEdit->setObjectName("titleEdit");

        formLayout->setWidget(0, QFormLayout::ItemRole::FieldRole, titleEdit);

        authorEdit = new QLineEdit(widget);
        authorEdit->setObjectName("authorEdit");

        formLayout->setWidget(1, QFormLayout::ItemRole::FieldRole, authorEdit);

        Author = new QLabel(widget);
        Author->setObjectName("Author");

        formLayout->setWidget(1, QFormLayout::ItemRole::LabelRole, Author);

        genreEdit = new QLineEdit(widget);
        genreEdit->setObjectName("genreEdit");

        formLayout->setWidget(2, QFormLayout::ItemRole::FieldRole, genreEdit);

        Genre = new QLabel(widget);
        Genre->setObjectName("Genre");

        formLayout->setWidget(2, QFormLayout::ItemRole::LabelRole, Genre);

        yearSpin = new QSpinBox(widget);
        yearSpin->setObjectName("yearSpin");
        yearSpin->setMaximum(2030);
        yearSpin->setSingleStep(1);
        yearSpin->setValue(2020);

        formLayout->setWidget(3, QFormLayout::ItemRole::FieldRole, yearSpin);

        Year = new QLabel(widget);
        Year->setObjectName("Year");

        formLayout->setWidget(3, QFormLayout::ItemRole::LabelRole, Year);

        tagsEdit = new QLineEdit(widget);
        tagsEdit->setObjectName("tagsEdit");

        formLayout->setWidget(4, QFormLayout::ItemRole::FieldRole, tagsEdit);

        label = new QLabel(widget);
        label->setObjectName("label");

        formLayout->setWidget(4, QFormLayout::ItemRole::LabelRole, label);

        okButton = new QPushButton(widget);
        okButton->setObjectName("okButton");

        formLayout->setWidget(8, QFormLayout::ItemRole::LabelRole, okButton);

        cancelButton = new QPushButton(widget);
        cancelButton->setObjectName("cancelButton");

        formLayout->setWidget(8, QFormLayout::ItemRole::FieldRole, cancelButton);


        retranslateUi(Dialog);

        QMetaObject::connectSlotsByName(Dialog);
    } // setupUi

    void retranslateUi(QDialog *Dialog)
    {
        Dialog->setWindowTitle(QCoreApplication::translate("Dialog", "Dialog", nullptr));
        Title->setText(QCoreApplication::translate("Dialog", "Title", nullptr));
        titleEdit->setPlaceholderText(QCoreApplication::translate("Dialog", "Enter title", nullptr));
        authorEdit->setPlaceholderText(QCoreApplication::translate("Dialog", "Enter author", nullptr));
        Author->setText(QCoreApplication::translate("Dialog", "Author", nullptr));
        genreEdit->setPlaceholderText(QCoreApplication::translate("Dialog", "Enter genre", nullptr));
        Genre->setText(QCoreApplication::translate("Dialog", "Genre", nullptr));
        Year->setText(QCoreApplication::translate("Dialog", "Year", nullptr));
        tagsEdit->setPlaceholderText(QCoreApplication::translate("Dialog", "Enter tags", nullptr));
        label->setText(QCoreApplication::translate("Dialog", "Tags", nullptr));
        okButton->setText(QCoreApplication::translate("Dialog", "OK", nullptr));
        cancelButton->setText(QCoreApplication::translate("Dialog", "Cancel", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Dialog: public Ui_Dialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DIALOG_H
