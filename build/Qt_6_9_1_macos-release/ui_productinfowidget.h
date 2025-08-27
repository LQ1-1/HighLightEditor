/********************************************************************************
** Form generated from reading UI file 'productinfowidget.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PRODUCTINFOWIDGET_H
#define UI_PRODUCTINFOWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_productinfowidget
{
public:
    QLabel *label;

    void setupUi(QWidget *productinfowidget)
    {
        if (productinfowidget->objectName().isEmpty())
            productinfowidget->setObjectName("productinfowidget");
        productinfowidget->resize(615, 501);
        label = new QLabel(productinfowidget);
        label->setObjectName("label");
        label->setGeometry(QRect(200, 100, 221, 261));
        QFont font;
        font.setFamilies({QString::fromUtf8("Consolas")});
        font.setPointSize(24);
        label->setFont(font);

        retranslateUi(productinfowidget);

        QMetaObject::connectSlotsByName(productinfowidget);
    } // setupUi

    void retranslateUi(QWidget *productinfowidget)
    {
        productinfowidget->setWindowTitle(QCoreApplication::translate("productinfowidget", "Form", nullptr));
        label->setText(QCoreApplication::translate("productinfowidget", "2025-08-11", nullptr));
    } // retranslateUi

};

namespace Ui {
    class productinfowidget: public Ui_productinfowidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PRODUCTINFOWIDGET_H
