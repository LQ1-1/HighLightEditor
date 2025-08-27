/********************************************************************************
** Form generated from reading UI file 'normal2widget.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_NORMAL2WIDGET_H
#define UI_NORMAL2WIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_normal2widget
{
public:
    QLabel *lb_filetype;
    QComboBox *comboBox_filetype;
    QCheckBox *chb_autocompletefiletype;
    QPushButton *btn_apply;
    QLineEdit *le_defaultfilepath;
    QLabel *label;
    QPushButton *btn_pathchoose;
    QCheckBox *chb_autoaddlinemark;
    QCheckBox *chb_rotatechecker;
    QCheckBox *chb_autoaddprecision;

    void setupUi(QWidget *normal2widget)
    {
        if (normal2widget->objectName().isEmpty())
            normal2widget->setObjectName("normal2widget");
        normal2widget->resize(615, 501);
        lb_filetype = new QLabel(normal2widget);
        lb_filetype->setObjectName("lb_filetype");
        lb_filetype->setGeometry(QRect(20, 20, 101, 21));
        comboBox_filetype = new QComboBox(normal2widget);
        comboBox_filetype->addItem(QString());
        comboBox_filetype->addItem(QString());
        comboBox_filetype->addItem(QString());
        comboBox_filetype->addItem(QString());
        comboBox_filetype->setObjectName("comboBox_filetype");
        comboBox_filetype->setGeometry(QRect(120, 20, 141, 22));
        chb_autocompletefiletype = new QCheckBox(normal2widget);
        chb_autocompletefiletype->setObjectName("chb_autocompletefiletype");
        chb_autocompletefiletype->setGeometry(QRect(20, 50, 121, 31));
        chb_autocompletefiletype->setChecked(false);
        btn_apply = new QPushButton(normal2widget);
        btn_apply->setObjectName("btn_apply");
        btn_apply->setGeometry(QRect(530, 470, 75, 23));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/assets/confirmicon .png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btn_apply->setIcon(icon);
        le_defaultfilepath = new QLineEdit(normal2widget);
        le_defaultfilepath->setObjectName("le_defaultfilepath");
        le_defaultfilepath->setGeometry(QRect(120, 90, 271, 31));
        label = new QLabel(normal2widget);
        label->setObjectName("label");
        label->setGeometry(QRect(20, 90, 91, 31));
        btn_pathchoose = new QPushButton(normal2widget);
        btn_pathchoose->setObjectName("btn_pathchoose");
        btn_pathchoose->setGeometry(QRect(400, 90, 51, 31));
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/assets/selecticon.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btn_pathchoose->setIcon(icon1);
        chb_autoaddlinemark = new QCheckBox(normal2widget);
        chb_autoaddlinemark->setObjectName("chb_autoaddlinemark");
        chb_autoaddlinemark->setEnabled(true);
        chb_autoaddlinemark->setGeometry(QRect(20, 160, 121, 31));
        chb_autoaddlinemark->setChecked(false);
        chb_rotatechecker = new QCheckBox(normal2widget);
        chb_rotatechecker->setObjectName("chb_rotatechecker");
        chb_rotatechecker->setGeometry(QRect(20, 190, 121, 31));
        chb_rotatechecker->setChecked(false);
        chb_autoaddprecision = new QCheckBox(normal2widget);
        chb_autoaddprecision->setObjectName("chb_autoaddprecision");
        chb_autoaddprecision->setGeometry(QRect(20, 220, 131, 31));
        chb_autoaddprecision->setChecked(false);

        retranslateUi(normal2widget);

        QMetaObject::connectSlotsByName(normal2widget);
    } // setupUi

    void retranslateUi(QWidget *normal2widget)
    {
        normal2widget->setWindowTitle(QCoreApplication::translate("normal2widget", "Form", nullptr));
        lb_filetype->setText(QCoreApplication::translate("normal2widget", "\351\273\230\350\256\244\346\226\207\344\273\266\347\261\273\345\236\213(T):", nullptr));
        comboBox_filetype->setItemText(0, QCoreApplication::translate("normal2widget", ".txt", nullptr));
        comboBox_filetype->setItemText(1, QCoreApplication::translate("normal2widget", ".H", nullptr));
        comboBox_filetype->setItemText(2, QCoreApplication::translate("normal2widget", ".MPF", nullptr));
        comboBox_filetype->setItemText(3, QCoreApplication::translate("normal2widget", ".NC", nullptr));

        chb_autocompletefiletype->setText(QCoreApplication::translate("normal2widget", "\350\207\252\345\212\250\350\241\245\345\205\205\346\226\207\344\273\266\347\261\273\345\236\213", nullptr));
        btn_apply->setText(QCoreApplication::translate("normal2widget", "\345\272\224\347\224\250", nullptr));
        label->setText(QCoreApplication::translate("normal2widget", "\351\273\230\350\256\244\344\277\235\345\255\230\350\267\257\345\276\204(P):", nullptr));
        btn_pathchoose->setText(QCoreApplication::translate("normal2widget", "\351\200\211\346\213\251", nullptr));
        chb_autoaddlinemark->setText(QCoreApplication::translate("normal2widget", "\345\274\200\345\220\257\350\207\252\345\212\250\346\267\273\345\212\240\350\241\214\346\240\207", nullptr));
        chb_rotatechecker->setText(QCoreApplication::translate("normal2widget", "\345\274\200\345\220\257\346\227\213\350\275\254\350\257\255\346\263\225\346\243\200\346\237\245", nullptr));
        chb_autoaddprecision->setText(QCoreApplication::translate("normal2widget", "\345\274\200\345\220\257\346\225\264\346\225\260\350\207\252\345\270\246\345\260\217\346\225\260\347\202\271", nullptr));
    } // retranslateUi

};

namespace Ui {
    class normal2widget: public Ui_normal2widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_NORMAL2WIDGET_H
