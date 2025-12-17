#include "listmanager.h"

ListManager::ListManager() {}

QList<Book> ListManager::getReadList(const QList<Book>& allBooks) const {
    QList<Book> result;
    for (const auto& b : allBooks) if (b.getStatus() == Status::Read) result.append(b);
    return result;
}

QList<Book> ListManager::getPlannedList(const QList<Book>& allBooks) const {
    QList<Book> result;
    for (const auto& b : allBooks) if (b.getStatus() == Status::Planned) result.append(b);
    return result;
}

QList<Book> ListManager::getReadingList(const QList<Book>& allBooks) const {
    QList<Book> result;
    for (const auto& b : allBooks) if (b.getStatus() == Status::Reading) result.append(b);
    return result;
}

ListComposite* ListManager::createReadComposite(const QList<Book>& allBooks) const {
    return createStatusComposite(allBooks, Status::Read, "Read Books");
}

ListComposite* ListManager::createPlannedComposite(const QList<Book>& allBooks) const {
    return createStatusComposite(allBooks, Status::Planned, "Planned Books");
}

ListComposite* ListManager::createReadingComposite(const QList<Book>& allBooks) const {
    return createStatusComposite(allBooks, Status::Reading, "Reading Books");
}

ListComposite* ListManager::createStatusComposite(const QList<Book>& allBooks, Status status, const QString& name) const {
    ListComposite* composite = new ListComposite(name);
    for (const auto& b : allBooks) {
        if (b.getStatus() == status) {
            composite->add(new BookLeaf(b));
        }
    }
    return composite;
}
