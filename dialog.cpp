#include "dialog.h"
#include "ui_dialog.h"

Dialog::Dialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Dialog)
{
    ui->setupUi(this);
}

Dialog::~Dialog()
{
    delete ui;
}

Book Dialog::getBook() const
{
    Book book(ui->titleEdit->text(),
              ui->authorEdit->text(),
              ui->genreEdit->text(),
              ui->yearSpin->value(),
              Status::Planned);

    QString tagsStr = ui->tagsEdit->text();
    if (!tagsStr.isEmpty()) {
        QStringList tags = tagsStr.split(',', Qt::SkipEmptyParts);
        for (QString tag : tags) {
            tag = tag.trimmed();
            if (!tag.isEmpty()) {
                book.addTag(tag);
            }
        }
    }
    return book;
}

void Dialog::setBook(const Book& book)
{
    ui->titleEdit->setText(book.getTitle());
    ui->authorEdit->setText(book.getAuthor());
    ui->genreEdit->setText(book.getGenre());
    ui->yearSpin->setValue(book.getYear());
    ui->tagsEdit->setText(book.getTags().join(", "));
}

void Dialog::on_okButton_clicked()
{
    accept();
}

void Dialog::on_cancelButton_clicked()
{
    reject();
}
