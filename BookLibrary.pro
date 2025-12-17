QT       += core gui widgets

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

SOURCES += \
    book.cpp \
    compositecomponent.cpp \
    dialog.cpp \
    listmanager.cpp \
    main.cpp \
    mainwindow.cpp \
    sortstrategy.cpp \
    user.cpp

HEADERS += \
    book.h \
    compositecomponent.h \
    dialog.h \
    listmanager.h \
    mainwindow.h \
    sortstrategy.h \
    user.h

FORMS += \
    dialog.ui \
    mainwindow.ui

qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target
