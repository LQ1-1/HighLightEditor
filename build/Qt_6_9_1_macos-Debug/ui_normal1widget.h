/********************************************************************************
** Form generated from reading UI file 'normal1widget.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_NORMAL1WIDGET_H
#define UI_NORMAL1WIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_normal1widget
{
public:
    QLabel *lb_colortheme;
    QComboBox *comboBox_colortheme;
    QCheckBox *chb_canceltoolbar;
    QPushButton *btn_apply;
    QLabel *lb_menutextcolor;
    QComboBox *comboBox_menutextcolor;

    void setupUi(QWidget *normal1widget)
    {
        if (normal1widget->objectName().isEmpty())
            normal1widget->setObjectName("normal1widget");
        normal1widget->resize(615, 501);
        normal1widget->setMouseTracking(true);
        lb_colortheme = new QLabel(normal1widget);
        lb_colortheme->setObjectName("lb_colortheme");
        lb_colortheme->setGeometry(QRect(20, 20, 71, 21));
        comboBox_colortheme = new QComboBox(normal1widget);
        comboBox_colortheme->addItem(QString());
        comboBox_colortheme->addItem(QString());
        comboBox_colortheme->addItem(QString());
        comboBox_colortheme->addItem(QString());
        comboBox_colortheme->addItem(QString());
        comboBox_colortheme->addItem(QString());
        comboBox_colortheme->addItem(QString());
        comboBox_colortheme->addItem(QString());
        comboBox_colortheme->addItem(QString());
        comboBox_colortheme->addItem(QString());
        comboBox_colortheme->setObjectName("comboBox_colortheme");
        comboBox_colortheme->setGeometry(QRect(100, 20, 141, 22));
        chb_canceltoolbar = new QCheckBox(normal1widget);
        chb_canceltoolbar->setObjectName("chb_canceltoolbar");
        chb_canceltoolbar->setGeometry(QRect(20, 110, 91, 19));
        chb_canceltoolbar->setMouseTracking(true);
        chb_canceltoolbar->setChecked(false);
        btn_apply = new QPushButton(normal1widget);
        btn_apply->setObjectName("btn_apply");
        btn_apply->setGeometry(QRect(530, 460, 71, 31));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/assets/confirmicon .png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btn_apply->setIcon(icon);
        lb_menutextcolor = new QLabel(normal1widget);
        lb_menutextcolor->setObjectName("lb_menutextcolor");
        lb_menutextcolor->setGeometry(QRect(20, 60, 81, 21));
        comboBox_menutextcolor = new QComboBox(normal1widget);
        comboBox_menutextcolor->addItem(QString());
        comboBox_menutextcolor->addItem(QString());
        comboBox_menutextcolor->addItem(QString());
        comboBox_menutextcolor->addItem(QString());
        comboBox_menutextcolor->addItem(QString());
        comboBox_menutextcolor->setObjectName("comboBox_menutextcolor");
        comboBox_menutextcolor->setGeometry(QRect(100, 60, 141, 22));

        retranslateUi(normal1widget);

        QMetaObject::connectSlotsByName(normal1widget);
    } // setupUi

    void retranslateUi(QWidget *normal1widget)
    {
        normal1widget->setWindowTitle(QCoreApplication::translate("normal1widget", "Form", nullptr));
        lb_colortheme->setText(QCoreApplication::translate("normal1widget", "\351\242\234\350\211\262\344\270\273\351\242\230(C):", nullptr));
        comboBox_colortheme->setItemText(0, QCoreApplication::translate("normal1widget", "\351\273\221\350\211\262", nullptr));
        comboBox_colortheme->setItemText(1, QCoreApplication::translate("normal1widget", "\346\265\205\347\201\260\350\211\262", nullptr));
        comboBox_colortheme->setItemText(2, QCoreApplication::translate("normal1widget", "\344\270\255\347\201\260\350\211\262", nullptr));
        comboBox_colortheme->setItemText(3, QCoreApplication::translate("normal1widget", "\346\267\261\347\201\260\350\211\262", nullptr));
        comboBox_colortheme->setItemText(4, QCoreApplication::translate("normal1widget", "\345\244\251\350\223\235\350\211\262", nullptr));
        comboBox_colortheme->setItemText(5, QCoreApplication::translate("normal1widget", "\346\265\205\344\272\256\350\223\235\350\211\262", nullptr));
        comboBox_colortheme->setItemText(6, QCoreApplication::translate("normal1widget", "\345\206\260\350\223\235\350\211\262", nullptr));
        comboBox_colortheme->setItemText(7, QCoreApplication::translate("normal1widget", "\350\226\204\350\215\267\350\223\235", nullptr));
        comboBox_colortheme->setItemText(8, QCoreApplication::translate("normal1widget", "\346\267\241\350\223\235\350\211\262", nullptr));
        comboBox_colortheme->setItemText(9, QCoreApplication::translate("normal1widget", "\347\231\275\350\211\262", nullptr));

        chb_canceltoolbar->setText(QCoreApplication::translate("normal1widget", "\345\274\200\345\220\257\345\267\245\345\205\267\346\235\241", nullptr));
        btn_apply->setText(QCoreApplication::translate("normal1widget", "\345\272\224\347\224\250", nullptr));
        lb_menutextcolor->setText(QCoreApplication::translate("normal1widget", "\350\217\234\345\215\225\345\255\227\344\275\223\351\242\234\350\211\262:", nullptr));
        comboBox_menutextcolor->setItemText(0, QCoreApplication::translate("normal1widget", "\351\273\221\350\211\262", nullptr));
        comboBox_menutextcolor->setItemText(1, QCoreApplication::translate("normal1widget", "\347\231\275\350\211\262", nullptr));
        comboBox_menutextcolor->setItemText(2, QCoreApplication::translate("normal1widget", "\347\272\242\350\211\262", nullptr));
        comboBox_menutextcolor->setItemText(3, QCoreApplication::translate("normal1widget", "\347\273\277\350\211\262", nullptr));
        comboBox_menutextcolor->setItemText(4, QCoreApplication::translate("normal1widget", "\350\223\235\350\211\262", nullptr));

    } // retranslateUi

};

namespace Ui {
    class normal1widget: public Ui_normal1widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_NORMAL1WIDGET_H
