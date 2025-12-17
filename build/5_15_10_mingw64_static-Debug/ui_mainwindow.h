/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QWidget *layoutWidget;
    QFormLayout *formLayout_2;
    QFormLayout *formLayout;
    QLabel *label;
    QLineEdit *usernameEdit;
    QLabel *label_2;
    QLineEdit *passwordEdit;
    QPushButton *loginButton;
    QPushButton *registerButton;
    QHBoxLayout *horizontalLayout;
    QPushButton *searchButton;
    QLineEdit *searchEdit;
    QComboBox *searchTypeCombo;
    QHBoxLayout *horizontalLayout_2;
    QVBoxLayout *verticalLayout;
    QPushButton *addBookButton;
    QPushButton *editBookButton;
    QPushButton *changeStatusButton;
    QPushButton *deleteBookButton;
    QVBoxLayout *verticalLayout_2;
    QPushButton *sortAlphaButton;
    QPushButton *sortAuthorButton;
    QPushButton *sortGenreButton;
    QPushButton *sortYearButton;
    QVBoxLayout *verticalLayout_3;
    QPushButton *viewReadButton;
    QPushButton *viewPlannedButton;
    QVBoxLayout *verticalLayout_4;
    QPushButton *exportButton;
    QPushButton *importButton;
    QPushButton *undoButton;
    QTableWidget *bookTable;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(623, 596);
        QSizePolicy sizePolicy(QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(MainWindow->sizePolicy().hasHeightForWidth());
        MainWindow->setSizePolicy(sizePolicy);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        layoutWidget = new QWidget(centralwidget);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(10, 20, 601, 531));
        formLayout_2 = new QFormLayout(layoutWidget);
        formLayout_2->setObjectName("formLayout_2");
        formLayout_2->setContentsMargins(0, 0, 0, 0);
        formLayout = new QFormLayout();
        formLayout->setObjectName("formLayout");
        label = new QLabel(layoutWidget);
        label->setObjectName("label");

        formLayout->setWidget(0, QFormLayout::ItemRole::LabelRole, label);

        usernameEdit = new QLineEdit(layoutWidget);
        usernameEdit->setObjectName("usernameEdit");

        formLayout->setWidget(0, QFormLayout::ItemRole::FieldRole, usernameEdit);

        label_2 = new QLabel(layoutWidget);
        label_2->setObjectName("label_2");

        formLayout->setWidget(1, QFormLayout::ItemRole::LabelRole, label_2);

        passwordEdit = new QLineEdit(layoutWidget);
        passwordEdit->setObjectName("passwordEdit");
        passwordEdit->setEchoMode(QLineEdit::EchoMode::Password);

        formLayout->setWidget(1, QFormLayout::ItemRole::FieldRole, passwordEdit);

        loginButton = new QPushButton(layoutWidget);
        loginButton->setObjectName("loginButton");

        formLayout->setWidget(2, QFormLayout::ItemRole::LabelRole, loginButton);

        registerButton = new QPushButton(layoutWidget);
        registerButton->setObjectName("registerButton");

        formLayout->setWidget(2, QFormLayout::ItemRole::FieldRole, registerButton);


        formLayout_2->setLayout(0, QFormLayout::ItemRole::LabelRole, formLayout);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        searchButton = new QPushButton(layoutWidget);
        searchButton->setObjectName("searchButton");

        horizontalLayout->addWidget(searchButton);

        searchEdit = new QLineEdit(layoutWidget);
        searchEdit->setObjectName("searchEdit");

        horizontalLayout->addWidget(searchEdit);

        searchTypeCombo = new QComboBox(layoutWidget);
        searchTypeCombo->addItem(QString());
        searchTypeCombo->addItem(QString());
        searchTypeCombo->addItem(QString());
        searchTypeCombo->setObjectName("searchTypeCombo");

        horizontalLayout->addWidget(searchTypeCombo);


        formLayout_2->setLayout(0, QFormLayout::ItemRole::FieldRole, horizontalLayout);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        addBookButton = new QPushButton(layoutWidget);
        addBookButton->setObjectName("addBookButton");

        verticalLayout->addWidget(addBookButton);

        editBookButton = new QPushButton(layoutWidget);
        editBookButton->setObjectName("editBookButton");

        verticalLayout->addWidget(editBookButton);

        changeStatusButton = new QPushButton(layoutWidget);
        changeStatusButton->setObjectName("changeStatusButton");

        verticalLayout->addWidget(changeStatusButton);

        deleteBookButton = new QPushButton(layoutWidget);
        deleteBookButton->setObjectName("deleteBookButton");

        verticalLayout->addWidget(deleteBookButton);


        horizontalLayout_2->addLayout(verticalLayout);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName("verticalLayout_2");
        sortAlphaButton = new QPushButton(layoutWidget);
        sortAlphaButton->setObjectName("sortAlphaButton");

        verticalLayout_2->addWidget(sortAlphaButton);

        sortAuthorButton = new QPushButton(layoutWidget);
        sortAuthorButton->setObjectName("sortAuthorButton");

        verticalLayout_2->addWidget(sortAuthorButton);

        sortGenreButton = new QPushButton(layoutWidget);
        sortGenreButton->setObjectName("sortGenreButton");

        verticalLayout_2->addWidget(sortGenreButton);

        sortYearButton = new QPushButton(layoutWidget);
        sortYearButton->setObjectName("sortYearButton");

        verticalLayout_2->addWidget(sortYearButton);


        horizontalLayout_2->addLayout(verticalLayout_2);

        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setObjectName("verticalLayout_3");
        viewReadButton = new QPushButton(layoutWidget);
        viewReadButton->setObjectName("viewReadButton");

        verticalLayout_3->addWidget(viewReadButton);

        viewPlannedButton = new QPushButton(layoutWidget);
        viewPlannedButton->setObjectName("viewPlannedButton");

        verticalLayout_3->addWidget(viewPlannedButton);


        horizontalLayout_2->addLayout(verticalLayout_3);

        verticalLayout_4 = new QVBoxLayout();
        verticalLayout_4->setObjectName("verticalLayout_4");
        exportButton = new QPushButton(layoutWidget);
        exportButton->setObjectName("exportButton");

        verticalLayout_4->addWidget(exportButton);

        importButton = new QPushButton(layoutWidget);
        importButton->setObjectName("importButton");

        verticalLayout_4->addWidget(importButton);

        undoButton = new QPushButton(layoutWidget);
        undoButton->setObjectName("undoButton");

        verticalLayout_4->addWidget(undoButton);


        horizontalLayout_2->addLayout(verticalLayout_4);


        formLayout_2->setLayout(2, QFormLayout::ItemRole::SpanningRole, horizontalLayout_2);

        bookTable = new QTableWidget(layoutWidget);
        if (bookTable->columnCount() < 6)
            bookTable->setColumnCount(6);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        bookTable->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        bookTable->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        bookTable->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        bookTable->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        bookTable->setHorizontalHeaderItem(4, __qtablewidgetitem4);
        QTableWidgetItem *__qtablewidgetitem5 = new QTableWidgetItem();
        bookTable->setHorizontalHeaderItem(5, __qtablewidgetitem5);
        bookTable->setObjectName("bookTable");

        formLayout_2->setWidget(1, QFormLayout::ItemRole::SpanningRole, bookTable);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 623, 21));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Username:", nullptr));
        usernameEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "Enter username", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Password:", nullptr));
        passwordEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "Enter password", nullptr));
        loginButton->setText(QCoreApplication::translate("MainWindow", "Login", nullptr));
        registerButton->setText(QCoreApplication::translate("MainWindow", "Register", nullptr));
        searchButton->setText(QCoreApplication::translate("MainWindow", "Search", nullptr));
        searchEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "Search by title/author/genre", nullptr));
        searchTypeCombo->setItemText(0, QCoreApplication::translate("MainWindow", "Title", nullptr));
        searchTypeCombo->setItemText(1, QCoreApplication::translate("MainWindow", "Author", nullptr));
        searchTypeCombo->setItemText(2, QCoreApplication::translate("MainWindow", "Genre", nullptr));

        addBookButton->setText(QCoreApplication::translate("MainWindow", "Add Book", nullptr));
        editBookButton->setText(QCoreApplication::translate("MainWindow", "Edit Book", nullptr));
        changeStatusButton->setText(QCoreApplication::translate("MainWindow", "Change Status", nullptr));
        deleteBookButton->setText(QCoreApplication::translate("MainWindow", "Delete Book", nullptr));
        sortAlphaButton->setText(QCoreApplication::translate("MainWindow", "Sort by Title", nullptr));
        sortAuthorButton->setText(QCoreApplication::translate("MainWindow", "Sort by Author", nullptr));
        sortGenreButton->setText(QCoreApplication::translate("MainWindow", "Sort by Genre", nullptr));
        sortYearButton->setText(QCoreApplication::translate("MainWindow", "Sort by Year", nullptr));
        viewReadButton->setText(QCoreApplication::translate("MainWindow", "View Read Books", nullptr));
        viewPlannedButton->setText(QCoreApplication::translate("MainWindow", "View Planned Books", nullptr));
        exportButton->setText(QCoreApplication::translate("MainWindow", "Export", nullptr));
        importButton->setText(QCoreApplication::translate("MainWindow", "Import", nullptr));
        undoButton->setText(QCoreApplication::translate("MainWindow", "Back", nullptr));
        QTableWidgetItem *___qtablewidgetitem = bookTable->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("MainWindow", "Title", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = bookTable->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("MainWindow", "Author", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = bookTable->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("MainWindow", "Genre", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = bookTable->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("MainWindow", "Year", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = bookTable->horizontalHeaderItem(4);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("MainWindow", "Status", nullptr));
        QTableWidgetItem *___qtablewidgetitem5 = bookTable->horizontalHeaderItem(5);
        ___qtablewidgetitem5->setText(QCoreApplication::translate("MainWindow", "Tags", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
