/********************************************************************************
** Form generated from reading UI file 'advancedwidget.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ADVANCEDWIDGET_H
#define UI_ADVANCEDWIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_advancedwidget
{
public:
    QPushButton *pushButton;

    void setupUi(QWidget *advancedwidget)
    {
        if (advancedwidget->objectName().isEmpty())
            advancedwidget->setObjectName("advancedwidget");
        advancedwidget->resize(615, 501);
        pushButton = new QPushButton(advancedwidget);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(10, 10, 601, 481));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/assets/unknownicon.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        pushButton->setIcon(icon);
        pushButton->setIconSize(QSize(160, 160));
        pushButton->setCheckable(false);

        retranslateUi(advancedwidget);

        QMetaObject::connectSlotsByName(advancedwidget);
    } // setupUi

    void retranslateUi(QWidget *advancedwidget)
    {
        advancedwidget->setWindowTitle(QCoreApplication::translate("advancedwidget", "Form", nullptr));
        pushButton->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class advancedwidget: public Ui_advancedwidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ADVANCEDWIDGET_H
