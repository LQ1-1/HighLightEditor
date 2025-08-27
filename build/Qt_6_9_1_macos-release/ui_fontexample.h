/********************************************************************************
** Form generated from reading UI file 'fontexample.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FONTEXAMPLE_H
#define UI_FONTEXAMPLE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_fontexample
{
public:

    void setupUi(QWidget *fontexample)
    {
        if (fontexample->objectName().isEmpty())
            fontexample->setObjectName("fontexample");

        retranslateUi(fontexample);

        QMetaObject::connectSlotsByName(fontexample);
    } // setupUi

    void retranslateUi(QWidget *fontexample)
    {
        fontexample->setWindowTitle(QCoreApplication::translate("fontexample", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class fontexample: public Ui_fontexample {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FONTEXAMPLE_H
