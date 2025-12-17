#include "sortstrategy.h"
#include <algorithm>

QList<Book> AlphaSort::sort(const QList<Book>& books) const {
    QList<Book> sorted = books;
    std::sort(sorted.begin(), sorted.end(), [](const Book& a, const Book& b) {
        return a.getTitle().toLower() < b.getTitle().toLower();
    });
    return sorted;
}

QList<Book> YearSort::sort(const QList<Book>& books) const {
    QList<Book> sorted = books;
    std::sort(sorted.begin(), sorted.end(), [](const Book& a, const Book& b) {
        return a.getYear() < b.getYear();
    });
    return sorted;
}

QList<Book> AuthorSort::sort(const QList<Book>& books) const {
    QList<Book> sorted = books;
    std::sort(sorted.begin(), sorted.end(), [](const Book& a, const Book& b) {
        return a.getAuthor().toLower() < b.getAuthor().toLower();
    });
    return sorted;
}

QList<Book> GenreSort::sort(const QList<Book>& books) const {
    QList<Book> sorted = books;
    std::sort(sorted.begin(), sorted.end(), [](const Book& a, const Book& b) {
        return a.getGenre().toLower() < b.getGenre().toLower();
    });
    return sorted;
}
