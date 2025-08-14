/********************************************************************************
** Form generated from reading UI file 'highlighteditor.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_HIGHLIGHTEDITOR_H
#define UI_HIGHLIGHTEDITOR_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_HighLightEditor
{
public:
    QWidget *centralwidget;
    QWidget *horizontalLayoutWidget;
    QHBoxLayout *horizontalLayout;
    QTextBrowser *textBrowser;
    QTextEdit *textEdit;
    QMenuBar *menubar;

    void setupUi(QMainWindow *HighLightEditor)
    {
        if (HighLightEditor->objectName().isEmpty())
            HighLightEditor->setObjectName("HighLightEditor");
        HighLightEditor->resize(993, 684);
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/assets/windowicon.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        HighLightEditor->setWindowIcon(icon);
        centralwidget = new QWidget(HighLightEditor);
        centralwidget->setObjectName("centralwidget");
        horizontalLayoutWidget = new QWidget(centralwidget);
        horizontalLayoutWidget->setObjectName("horizontalLayoutWidget");
        horizontalLayoutWidget->setGeometry(QRect(10, 50, 971, 601));
        horizontalLayout = new QHBoxLayout(horizontalLayoutWidget);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        textBrowser = new QTextBrowser(horizontalLayoutWidget);
        textBrowser->setObjectName("textBrowser");

        horizontalLayout->addWidget(textBrowser);

        textEdit = new QTextEdit(horizontalLayoutWidget);
        textEdit->setObjectName("textEdit");

        horizontalLayout->addWidget(textEdit);

        HighLightEditor->setCentralWidget(centralwidget);
        menubar = new QMenuBar(HighLightEditor);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 993, 21));
        HighLightEditor->setMenuBar(menubar);

        retranslateUi(HighLightEditor);

        QMetaObject::connectSlotsByName(HighLightEditor);
    } // setupUi

    void retranslateUi(QMainWindow *HighLightEditor)
    {
        HighLightEditor->setWindowTitle(QCoreApplication::translate("HighLightEditor", "MyEditor", nullptr));
    } // retranslateUi

};

namespace Ui {
    class HighLightEditor: public Ui_HighLightEditor {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_HIGHLIGHTEDITOR_H
