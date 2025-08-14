QT       += core gui

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    MySmallTools.cpp \
    fontfamilywidget.cpp \
    highlighteditor.cpp \
    main.cpp \
    myqsyntaxhighlighter.cpp \
    option.cpp \
    palette.cpp \
    textfont.cpp

HEADERS += \
    MySmallTools.h \
    fontfamilywidget.h \
    highlighteditor.h \
    myqsyntaxhighlighter.h \
    option.h \
    palette.h \
    textfont.h

FORMS += \
    fontfamilywidget.ui \
    highlighteditor.ui \
    option.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

RESOURCES += \
    res.qrc

DISTFILES += \
    MacHighlighteditor.pro.user
