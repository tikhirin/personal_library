#include "book.h"
#include <QJsonArray>

Book::Book(const QString& t, const QString& a, const QString& g, int y, Status s)
    : title(t), author(a), genre(g), year(y), status(s) {}

QString Book::getTitle() const { return title; }
QString Book::getAuthor() const { return author; }
QString Book::getGenre() const { return genre; }
int Book::getYear() const { return year; }
Status Book::getStatus() const { return status; }
void Book::setStatus(Status newStatus) { status = newStatus; }
QList<QString> Book::getTags() const { return tags; }
void Book::addTag(const QString& tag) { tags.append(tag); }

QJsonObject Book::toJson() const {
    QJsonObject obj;
    obj["title"] = title;
    obj["author"] = author;
    obj["genre"] = genre;
    obj["year"] = year;
    obj["status"] = static_cast<int>(status);
    QJsonArray tagArray;
    for (const auto& tag : tags) tagArray.append(tag);
    obj["tags"] = tagArray;
    return obj;
}

Book Book::fromJson(const QJsonObject& json) {
    Book book(json["title"].toString(), json["author"].toString(), json["genre"].toString(),
              json["year"].toInt(), static_cast<Status>(json["status"].toInt()));
    QJsonArray tagArray = json["tags"].toArray();
    for (const auto& val : tagArray) book.addTag(val.toString());
    return book;
}
