#include "compositecomponent.h"

BookLeaf::BookLeaf(const Book& b) : book(b) {}

QString BookLeaf::getName() const { return book.getTitle(); }

ListComposite::ListComposite(const QString& n) : name(n) {}

QString ListComposite::getName() const { return name; }

void ListComposite::add(CompositeComponent* component) { children.append(component); }

QList<CompositeComponent*> ListComposite::getChildren() const { return children; }
