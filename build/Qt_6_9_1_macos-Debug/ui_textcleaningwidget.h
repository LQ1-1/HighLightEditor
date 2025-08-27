/********************************************************************************
** Form generated from reading UI file 'textcleaningwidget.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TEXTCLEANINGWIDGET_H
#define UI_TEXTCLEANINGWIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_textcleaningwidget
{
public:
    QLabel *label;
    QComboBox *comboBox;
    QCheckBox *checkBox;
    QPushButton *pushButton;

    void setupUi(QWidget *textcleaningwidget)
    {
        if (textcleaningwidget->objectName().isEmpty())
            textcleaningwidget->setObjectName("textcleaningwidget");
        textcleaningwidget->resize(615, 501);
        label = new QLabel(textcleaningwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(20, 20, 191, 21));
        comboBox = new QComboBox(textcleaningwidget);
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->setObjectName("comboBox");
        comboBox->setGeometry(QRect(220, 20, 171, 22));
        checkBox = new QCheckBox(textcleaningwidget);
        checkBox->setObjectName("checkBox");
        checkBox->setGeometry(QRect(20, 50, 181, 31));
        pushButton = new QPushButton(textcleaningwidget);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(530, 470, 75, 23));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/assets/confirmicon .png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        pushButton->setIcon(icon);

        retranslateUi(textcleaningwidget);

        QMetaObject::connectSlotsByName(textcleaningwidget);
    } // setupUi

    void retranslateUi(QWidget *textcleaningwidget)
    {
        textcleaningwidget->setWindowTitle(QCoreApplication::translate("textcleaningwidget", "Form", nullptr));
        label->setText(QCoreApplication::translate("textcleaningwidget", "\344\277\235\345\255\230(S)\351\205\215\347\275\256\346\226\207\344\273\266\346\227\266\351\200\211\346\213\251\342\200\234\346\226\207\346\234\254\346\270\205\347\220\206\342\200\234:", nullptr));
        comboBox->setItemText(0, QCoreApplication::translate("textcleaningwidget", "\351\205\215\347\275\256\346\226\207\344\273\2661", nullptr));
        comboBox->setItemText(1, QCoreApplication::translate("textcleaningwidget", "\351\205\215\347\275\256\346\226\207\344\273\2662", nullptr));

        checkBox->setText(QCoreApplication::translate("textcleaningwidget", "\344\277\235\345\255\230\346\227\266\350\277\220\350\241\214(R)\347\240\201\346\270\205\347\220\206\351\205\215\347\275\256\346\226\207\344\273\266", nullptr));
        pushButton->setText(QCoreApplication::translate("textcleaningwidget", "\345\272\224\347\224\250", nullptr));
    } // retranslateUi

};

namespace Ui {
    class textcleaningwidget: public Ui_textcleaningwidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TEXTCLEANINGWIDGET_H
