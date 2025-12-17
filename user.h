#ifndef USER_H
#define USER_H

#include <QString>
#include <QList>
#include "book.h"

class User {
public:
    User(const QString& username, const QString& password);
    QString getUsername() const;
    bool checkPassword(const QString& pwd) const;
    void addBook(const Book& book);
    void removeBook(const QString& title);
    void editBook(const QString& oldTitle, const Book& newBook);
    QList<Book> getBooks() const;
    QList<Book>& getBooks();
    QList<Book> searchByAuthor(const QString& author) const;
    QList<Book> searchByTitle(const QString& title) const;
    QList<Book> searchByGenre(const QString& genre) const;
    void saveToJson(const QString& filename) const;
    static User loadFromJson(const QString& filename, const QString& username, const QString& password);
    void importBooksFromJson(const QString& filename);
    void setBooks(const QList<Book>& newBooks);

private:
    QString username;
    QString password;
    QList<Book> books;
};

#endif // USER_H
