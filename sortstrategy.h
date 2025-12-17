#ifndef SORTSTRATEGY_H
#define SORTSTRATEGY_H

#include <QList>
#include "book.h"

class SortStrategy {
public:
    virtual ~SortStrategy() = default;
    virtual QList<Book> sort(const QList<Book>& books) const = 0;
};

class AlphaSort : public SortStrategy {
public:
    QList<Book> sort(const QList<Book>& books) const override;
};

class YearSort : public SortStrategy {
public:
    QList<Book> sort(const QList<Book>& books) const override;
};

class AuthorSort : public SortStrategy {
public:
    QList<Book> sort(const QList<Book>& books) const override;
};

class GenreSort : public SortStrategy {
public:
    QList<Book> sort(const QList<Book>& books) const override;
};

#endif // SORTSTRATEGY_H
