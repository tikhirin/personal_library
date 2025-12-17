#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>
#include <QFileDialog>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect(ui->passwordEdit, &QLineEdit::returnPressed, this, &MainWindow::on_loginButton_clicked);
    connect(ui->searchEdit, &QLineEdit::returnPressed, this, &MainWindow::on_searchButton_clicked);
}

MainWindow::~MainWindow()
{
    saveOnExit();
    delete currentUser;
    delete ui;
}

void MainWindow::on_loginButton_clicked()
{
    QString username = ui->usernameEdit->text().trimmed();
    QString password = ui->passwordEdit->text();

    if (username.isEmpty() || password.isEmpty()) {
        showStatusMessage("Please enter username and password");
        return;
    }

    QString filename = username + ".json";
    try {
        currentUser = new User(User::loadFromJson(filename, username, password));
        loadBooksToTable(currentUser->getBooks());
        showMainUI();
        showStatusMessage("Login successful");
    } catch (...) {
        showStatusMessage("Invalid username or password");
    }
}

void MainWindow::on_registerButton_clicked()
{
    QString username = ui->usernameEdit->text().trimmed();
    QString password = ui->passwordEdit->text();

    if (username.isEmpty() || password.isEmpty()) {
        showStatusMessage("Please enter username and password");
        return;
    }

    currentUser = new User(username, password);
    currentUser->saveToJson(username + ".json");
    showMainUI();
    showStatusMessage("Registration successful");
}

void MainWindow::showMainUI()
{
    ui->usernameEdit->hide();
    ui->passwordEdit->hide();
    ui->loginButton->hide();
    ui->registerButton->hide();

    ui->bookTable->show();
    ui->searchTypeCombo->show();
    ui->searchEdit->show();
    ui->searchButton->show();
    ui->addBookButton->show();
    ui->editBookButton->show();
    ui->deleteBookButton->show();
    ui->changeStatusButton->show();
    ui->undoButton->show();
    ui->sortAlphaButton->show();
    ui->sortYearButton->show();
    ui->sortAuthorButton->show();
    ui->sortGenreButton->show();
    ui->exportButton->show();
    ui->importButton->show();
    ui->viewReadButton->show();
    ui->viewPlannedButton->show();
}

void MainWindow::on_addBookButton_clicked()
{
    undoStack = currentUser->getBooks();
    Dialog dialog(this);
    if (dialog.exec() == QDialog::Accepted) {
        currentUser->addBook(dialog.getBook());
        loadBooksToTable(currentUser->getBooks());
        showStatusMessage("Book added");
    }
}

void MainWindow::on_editBookButton_clicked()
{
    int row = ui->bookTable->currentRow();
    if (row < 0) {
        showStatusMessage("Select a book");
        return;
    }

    undoStack = currentUser->getBooks();
    QString oldTitle = ui->bookTable->item(row, 0)->text();
    Book oldBook;
    for (const Book& b : currentUser->getBooks()) {
        if (b.getTitle() == oldTitle) {
            oldBook = b;
            break;
        }
    }

    Dialog dialog(this);
    dialog.setBook(oldBook);

    if (dialog.exec() == QDialog::Accepted) {
        Book newBook = dialog.getBook();
        newBook.setStatus(oldBook.getStatus());
        currentUser->editBook(oldTitle, newBook);
        loadBooksToTable(currentUser->getBooks());
        showStatusMessage("Book edited");
    }
}

void MainWindow::on_deleteBookButton_clicked()
{
    int row = ui->bookTable->currentRow();
    if (row < 0) {
        showStatusMessage("Select a book");
        return;
    }

    undoStack = currentUser->getBooks();
    QString title = ui->bookTable->item(row, 0)->text();
    currentUser->removeBook(title);
    loadBooksToTable(currentUser->getBooks());
    showStatusMessage("Book deleted");
}

void MainWindow::on_searchButton_clicked()
{
    QString query = ui->searchEdit->text().trimmed();
    QList<Book> results;

    if (query.isEmpty()) {
        results = currentUser->getBooks();
        showStatusMessage("Showing all books");
    } else {
        QString type = ui->searchTypeCombo->currentText();

        if (type == "Title") {
            results = currentUser->searchByTitle(query);
        } else if (type == "Author" || type == "Autor") {
            results = currentUser->searchByAuthor(query);
        } else if (type == "Genre") {
            results = currentUser->searchByGenre(query);
        } else {
            results = currentUser->getBooks();
        }

        showStatusMessage(QString("Found: %1 books").arg(results.size()));
    }

    loadBooksToTable(results);
}

void MainWindow::on_sortAlphaButton_clicked()
{
    AlphaSort strategy;
    QList<Book> sorted = strategy.sort(currentUser->getBooks());
    loadBooksToTable(sorted);
    showStatusMessage("Sorted by title");
}

void MainWindow::on_sortYearButton_clicked()
{
    YearSort strategy;
    QList<Book> sorted = strategy.sort(currentUser->getBooks());
    loadBooksToTable(sorted);
    showStatusMessage("Sorted by year");
}

void MainWindow::on_sortAuthorButton_clicked()
{
    AuthorSort strategy;
    QList<Book> sorted = strategy.sort(currentUser->getBooks());
    loadBooksToTable(sorted);
    showStatusMessage("Sorted by author");
}

void MainWindow::on_sortGenreButton_clicked()
{
    GenreSort strategy;
    QList<Book> sorted = strategy.sort(currentUser->getBooks());
    loadBooksToTable(sorted);
    showStatusMessage("Sorted by genre");
}

void MainWindow::on_exportButton_clicked()
{
    QString file = QFileDialog::getSaveFileName(this, "Export", "", "JSON (*.json)");
    if (!file.isEmpty()) {
        currentUser->saveToJson(file);
        showStatusMessage("Export completed");
    }
}

void MainWindow::on_importButton_clicked()
{
    QString file = QFileDialog::getOpenFileName(this, "Import", "", "JSON (*.json)");
    if (!file.isEmpty()) {
        undoStack = currentUser->getBooks();
        currentUser->importBooksFromJson(file);
        loadBooksToTable(currentUser->getBooks());
        showStatusMessage("Import completed");
    }
}

void MainWindow::on_viewReadButton_clicked()
{
    loadBooksToTable(listManager.getReadList(currentUser->getBooks()));
    showStatusMessage("Showing read books");
}

void MainWindow::on_viewPlannedButton_clicked()
{
    loadBooksToTable(listManager.getPlannedList(currentUser->getBooks()));
    showStatusMessage("Showing planned books");
}

void MainWindow::on_changeStatusButton_clicked()
{
    int row = ui->bookTable->currentRow();
    if (row < 0) {
        showStatusMessage("Select a book to change status");
        return;
    }

    QString title = ui->bookTable->item(row, 0)->text();

    undoStack = currentUser->getBooks();

    QList<Book>& books = currentUser->getBooks();
    for (int i = 0; i < books.size(); ++i) {
        if (books[i].getTitle() == title) {
            Status current = books[i].getStatus();
            Status newStatus;
            QString message;
            if (current == Status::Planned) {
                newStatus = Status::Reading;
                message = "Status changed to Reading";
            } else if (current == Status::Reading) {
                newStatus = Status::Read;
                message = "Status changed to Read";
            } else {
                newStatus = Status::Planned;
                message = "Status changed to Planned";
            }
            books[i].setStatus(newStatus);
            showStatusMessage(message);
            break;
        }
    }

    loadBooksToTable(currentUser->getBooks());
}

void MainWindow::on_undoButton_clicked()
{
    if (undoStack.isEmpty()) {
        showStatusMessage("No actions to undo");
        return;
    }

    currentUser->setBooks(undoStack);
    undoStack.clear();
    loadBooksToTable(currentUser->getBooks());
    showStatusMessage("Last action undone");
}

void MainWindow::showStatusMessage(const QString& message)
{
    statusBar()->showMessage(message, 5000);
}

void MainWindow::on_helpButton_clicked()
{
    QMessageBox::information(this, "Help", "This is a personal book library manager.\n"
                                           "- Add, edit or delete books.\n"
                                           "- Search by title, author or genre.\n"
                                           "- Sort books by different criteria.\n"
                                           "- Change book reading status.\n"
                                           "- Import and export your library.");
}

void MainWindow::loadBooksToTable(const QList<Book>& books)
{
    ui->bookTable->clearContents();
    ui->bookTable->setRowCount(books.size());

    for (int i = 0; i < books.size(); ++i) {
        const Book& b = books[i];
        ui->bookTable->setItem(i, 0, new QTableWidgetItem(b.getTitle()));
        ui->bookTable->setItem(i, 1, new QTableWidgetItem(b.getAuthor()));
        ui->bookTable->setItem(i, 2, new QTableWidgetItem(b.getGenre()));
        ui->bookTable->setItem(i, 3, new QTableWidgetItem(QString::number(b.getYear())));

        QString statusStr;
        if (b.getStatus() == Status::Planned) statusStr = "Planned";
        else if (b.getStatus() == Status::Reading) statusStr = "Reading";
        else statusStr = "Read";

        ui->bookTable->setItem(i, 4, new QTableWidgetItem(statusStr));
        ui->bookTable->setItem(i, 5, new QTableWidgetItem(b.getTags().join(", ")));
    }
}

void MainWindow::saveOnExit()
{
    if (currentUser) {
        currentUser->saveToJson(currentUser->getUsername() + ".json");
    }
}

void MainWindow::on_passwordEdit_returnPressed()
{
    on_loginButton_clicked();
}

void MainWindow::on_searchEdit_returnPressed()
{
    on_searchButton_clicked();
}
