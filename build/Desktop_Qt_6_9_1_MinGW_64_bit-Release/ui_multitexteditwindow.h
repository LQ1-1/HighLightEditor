/********************************************************************************
** Form generated from reading UI file 'multitexteditwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MULTITEXTEDITWINDOW_H
#define UI_MULTITEXTEDITWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QWidget>
#include "customtextedit.h"

QT_BEGIN_NAMESPACE

class Ui_multitexteditwindow
{
public:
    QWidget *horizontalLayoutWidget;
    QHBoxLayout *horizontalLayout;
    QTextBrowser *textBrowser;
    customTextEdit *textEdit;

    void setupUi(QWidget *multitexteditwindow)
    {
        if (multitexteditwindow->objectName().isEmpty())
            multitexteditwindow->setObjectName("multitexteditwindow");
        multitexteditwindow->resize(1123, 733);
        horizontalLayoutWidget = new QWidget(multitexteditwindow);
        horizontalLayoutWidget->setObjectName("horizontalLayoutWidget");
        horizontalLayoutWidget->setGeometry(QRect(0, 0, 1031, 631));
        horizontalLayout = new QHBoxLayout(horizontalLayoutWidget);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        textBrowser = new QTextBrowser(horizontalLayoutWidget);
        textBrowser->setObjectName("textBrowser");

        horizontalLayout->addWidget(textBrowser);

        textEdit = new customTextEdit(horizontalLayoutWidget);
        textEdit->setObjectName("textEdit");

        horizontalLayout->addWidget(textEdit);


        retranslateUi(multitexteditwindow);

        QMetaObject::connectSlotsByName(multitexteditwindow);
    } // setupUi

    void retranslateUi(QWidget *multitexteditwindow)
    {
        multitexteditwindow->setWindowTitle(QCoreApplication::translate("multitexteditwindow", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class multitexteditwindow: public Ui_multitexteditwindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MULTITEXTEDITWINDOW_H
