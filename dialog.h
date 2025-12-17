#ifndef DIALOG_H
#define DIALOG_H

#include <QDialog>
#include "book.h"

namespace Ui {
class Dialog;
}

class Dialog : public QDialog
{
    Q_OBJECT

public:
    explicit Dialog(QWidget *parent = nullptr);
    ~Dialog();

    Book getBook() const;
    void setBook(const Book& book);

private slots:
    void on_okButton_clicked();
    void on_cancelButton_clicked();

private:
    Ui::Dialog *ui;
};

#endif // DIALOG_H
