#ifndef BOOK_H
#define BOOK_H

#include <QString>
#include <QList>
#include <QJsonObject>

enum class Status { Planned, Reading, Read };

class Book {
public:
    Book(const QString& title = "", const QString& author = "", const QString& genre = "", int year = 0, Status status = Status::Planned);
    QString getTitle() const;
    QString getAuthor() const;
    QString getGenre() const;
    int getYear() const;
    Status getStatus() const;
    void setStatus(Status newStatus);
    QList<QString> getTags() const;
    void addTag(const QString& tag);
    QJsonObject toJson() const;
    static Book fromJson(const QJsonObject& json);

private:
    QString title;
    QString author;
    QString genre;
    int year;
    Status status;
    QList<QString> tags;
};

#endif // BOOK_H
