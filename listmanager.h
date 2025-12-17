#ifndef LISTMANAGER_H
#define LISTMANAGER_H

#include <QList>
#include "book.h"
#include "compositecomponent.h"

class ListManager {
public:
    ListManager();
    QList<Book> getReadList(const QList<Book>& allBooks) const;
    QList<Book> getPlannedList(const QList<Book>& allBooks) const;
    QList<Book> getReadingList(const QList<Book>& allBooks) const;

    ListComposite* createReadComposite(const QList<Book>& allBooks) const;
    ListComposite* createPlannedComposite(const QList<Book>& allBooks) const;
    ListComposite* createReadingComposite(const QList<Book>& allBooks) const;

private:
    ListComposite* createStatusComposite(const QList<Book>& allBooks, Status status, const QString& name) const;
};

#endif // LISTMANAGER_H
