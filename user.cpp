#include "user.h"
#include <QFile>
#include <QJsonDocument>
#include <QJsonArray>
#include <stdexcept>

User::User(const QString& u, const QString& p) : username(u), password(p) {}

QString User::getUsername() const { return username; }

bool User::checkPassword(const QString& pwd) const { return password == pwd; }

void User::addBook(const Book& book) { books.append(book); }

void User::removeBook(const QString& title) {
    books.erase(std::remove_if(books.begin(), books.end(),
                               [&title](const Book& b) { return b.getTitle() == title; }),
                books.end());
}

void User::editBook(const QString& oldTitle, const Book& newBook) {
    for (auto& b : books) {
        if (b.getTitle() == oldTitle) {
            b = newBook;
            break;
        }
    }
}

QList<Book> User::getBooks() const { return books; }

QList<Book>& User::getBooks() {
    return books;
}

QList<Book> User::searchByAuthor(const QString& author) const {
    QList<Book> result;
    for (const auto& b : books) {
        if (b.getAuthor().contains(author, Qt::CaseInsensitive)) {
            result.append(b);
        }
    }
    return result;
}

QList<Book> User::searchByTitle(const QString& title) const {
    QList<Book> result;
    for (const auto& b : books) {
        if (b.getTitle().contains(title, Qt::CaseInsensitive)) {
            result.append(b);
        }
    }
    return result;
}

QList<Book> User::searchByGenre(const QString& genre) const {
    QList<Book> result;
    for (const auto& b : books) {
        if (b.getGenre().contains(genre, Qt::CaseInsensitive)) {
            result.append(b);
        }
    }
    return result;
}

void User::saveToJson(const QString& filename) const {
    QJsonObject userObj;
    userObj["username"] = username;
    userObj["password"] = password;
    QJsonArray bookArray;
    for (const auto& b : books) {
        bookArray.append(b.toJson());
    }
    userObj["books"] = bookArray;

    QFile file(filename);
    if (file.open(QIODevice::WriteOnly)) {
        file.write(QJsonDocument(userObj).toJson(QJsonDocument::Indented));
        file.close();
    }
}

User User::loadFromJson(const QString& filename, const QString& u, const QString& p) {
    QFile file(filename);
    if (!file.open(QIODevice::ReadOnly)) {
        throw std::runtime_error("File not found");
    }

    QJsonDocument doc = QJsonDocument::fromJson(file.readAll());
    QJsonObject obj = doc.object();

    if (obj["username"].toString() != u || obj["password"].toString() != p) {
        throw std::runtime_error("Invalid credentials");
    }

    User user(u, p);
    QJsonArray bookArray = obj["books"].toArray();
    for (const auto& val : bookArray) {
        user.addBook(Book::fromJson(val.toObject()));
    }
    return user;
}

void User::importBooksFromJson(const QString& filename) {
    QFile file(filename);
    if (!file.open(QIODevice::ReadOnly)) {
        return;
    }

    QJsonDocument doc = QJsonDocument::fromJson(file.readAll());
    if (doc.isNull() || !doc.isObject()) {
        file.close();
        return;
    }

    QJsonArray bookArray = doc.object()["books"].toArray();
    for (const auto& val : bookArray) {
        addBook(Book::fromJson(val.toObject()));
    }
    file.close();
}

void User::setBooks(const QList<Book>& newBooks) {
    books = newBooks;
}
