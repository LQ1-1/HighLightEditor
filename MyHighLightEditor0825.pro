QT       += core gui

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    MySmallTools.cpp \
    advancedwidget.cpp \
    colorwindow.cpp \
    copilotwidget.cpp \
    customerkeyword.cpp \
    customerkeyworditem.cpp \
    customtextedit.cpp \
    filecomparewindow.cpp \
    filediff.cpp \
    fontexample.cpp \
    fontfamilywidget.cpp \
    highlighteditor.cpp \
    keywordexample.cpp \
    main.cpp \
    multitexteditwindow.cpp \
    myfiletools.cpp \
    myqsyntaxhighlighter.cpp \
    normal1widget.cpp \
    normal2widget.cpp \
    option.cpp \
    palette.cpp \
    productinfowidget.cpp \
    textcleaningwidget.cpp \
    textfont.cpp

HEADERS += \
    MySmallTools.h \
    advancedwidget.h \
    colorwindow.h \
    copilotwidget.h \
    customerkeyword.h \
    customerkeyworditem.h \
    customtextedit.h \
    filecomparewindow.h \
    filediff.h \
    fontexample.h \
    fontfamilywidget.h \
    highlighteditor.h \
    keywordexample.h \
    multitexteditwindow.h \
    myfiletools.h \
    myqsyntaxhighlighter.h \
    normal1widget.h \
    normal2widget.h \
    option.h \
    palette.h \
    productinfowidget.h \
    textcleaningwidget.h \
    textfont.h

FORMS += \
    advancedwidget.ui \
    colorwindow.ui \
    copilotwidget.ui \
    customerkeyword.ui \
    customerkeyworditem.ui \
    filecomparewindow.ui \
    fontexample.ui \
    fontfamilywidget.ui \
    highlighteditor.ui \
    keywordexample.ui \
    multitexteditwindow.ui \
    normal1widget.ui \
    normal2widget.ui \
    option.ui \
    productinfowidget.ui \
    textcleaningwidget.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

SUBDIRS += \
    HighLightEditor.pro \
    MacHighlighteditor.pro

RESOURCES += \
    res.qrc

QMAKE_CXXFLAGS += -fsanitize=address -fno-omit-frame-pointer
QMAKE_LFLAGS += -fsanitize=address
