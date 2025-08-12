/********************************************************************************
** Form generated from reading UI file 'lineeditindicatorwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LINEEDITINDICATORWINDOW_H
#define UI_LINEEDITINDICATORWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_LineEditIndicatorWindow
{
public:

    void setupUi(QWidget *LineEditIndicatorWindow)
    {
        if (LineEditIndicatorWindow->objectName().isEmpty())
            LineEditIndicatorWindow->setObjectName("LineEditIndicatorWindow");
        LineEditIndicatorWindow->resize(400, 300);

        retranslateUi(LineEditIndicatorWindow);

        QMetaObject::connectSlotsByName(LineEditIndicatorWindow);
    } // setupUi

    void retranslateUi(QWidget *LineEditIndicatorWindow)
    {
        LineEditIndicatorWindow->setWindowTitle(QCoreApplication::translate("LineEditIndicatorWindow", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class LineEditIndicatorWindow: public Ui_LineEditIndicatorWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LINEEDITINDICATORWINDOW_H
