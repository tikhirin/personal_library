#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "user.h"
#include "listmanager.h"
#include "sortstrategy.h"
#include "dialog.h"

namespace Ui {
class MainWindow;
}

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_loginButton_clicked();
    void on_registerButton_clicked();
    void on_addBookButton_clicked();
    void on_editBookButton_clicked();
    void on_deleteBookButton_clicked();
    void on_searchButton_clicked();
    void on_sortAlphaButton_clicked();
    void on_sortYearButton_clicked();
    void on_exportButton_clicked();
    void on_importButton_clicked();
    void on_viewReadButton_clicked();
    void on_viewPlannedButton_clicked();
    void on_changeStatusButton_clicked();
    void on_undoButton_clicked();
    void on_helpButton_clicked();
    void on_sortAuthorButton_clicked();
    void on_sortGenreButton_clicked();
    void on_passwordEdit_returnPressed();
    void on_searchEdit_returnPressed();

private:
    Ui::MainWindow *ui;
    User* currentUser = nullptr;
    ListManager listManager;
    QList<Book> undoStack;

    void loadBooksToTable(const QList<Book>& books);
    void saveOnExit();
    void showMainUI();
    void showStatusMessage(const QString& message);
};

#endif // MAINWINDOW_H
