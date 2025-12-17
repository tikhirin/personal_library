#ifndef COMPOSITECOMPONENT_H
#define COMPOSITECOMPONENT_H

#include <QString>
#include <QList>
#include "book.h"

class CompositeComponent {
public:
    virtual ~CompositeComponent() = default;
    virtual QString getName() const = 0;
    virtual void add(CompositeComponent* component) {}
    virtual QList<CompositeComponent*> getChildren() const { return {}; }
};

class BookLeaf : public CompositeComponent {
public:
    BookLeaf(const Book& book);
    QString getName() const override;

private:
    Book book;
};

class ListComposite : public CompositeComponent {
public:
    ListComposite(const QString& name);
    QString getName() const override;
    void add(CompositeComponent* component) override;
    QList<CompositeComponent*> getChildren() const override;

private:
    QString name;
    QList<CompositeComponent*> children;
};

#endif // COMPOSITECOMPONENT_H
