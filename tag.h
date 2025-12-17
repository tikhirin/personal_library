#ifndef TAG_H
#define TAG_H

#include <QString>

class Tag {
public:
    Tag(const QString& name = "") : tagName(name) {}
    QString getName() const { return tagName; }

private:
    QString tagName;
};

#endif // TAG_H
