/********************************************************************************
** Form generated from reading UI file 'copilotwidget.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_COPILOTWIDGET_H
#define UI_COPILOTWIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Copilotwidget
{
public:
    QLabel *label;
    QCheckBox *checkBox;
    QCheckBox *checkBox_2;
    QLabel *label_2;
    QComboBox *comboBox;
    QPushButton *pushButton;

    void setupUi(QWidget *Copilotwidget)
    {
        if (Copilotwidget->objectName().isEmpty())
            Copilotwidget->setObjectName("Copilotwidget");
        Copilotwidget->resize(615, 501);
        label = new QLabel(Copilotwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(20, 10, 53, 15));
        checkBox = new QCheckBox(Copilotwidget);
        checkBox->setObjectName("checkBox");
        checkBox->setGeometry(QRect(30, 30, 91, 21));
        checkBox_2 = new QCheckBox(Copilotwidget);
        checkBox_2->setObjectName("checkBox_2");
        checkBox_2->setGeometry(QRect(30, 50, 91, 21));
        label_2 = new QLabel(Copilotwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(30, 80, 101, 16));
        comboBox = new QComboBox(Copilotwidget);
        comboBox->setObjectName("comboBox");
        comboBox->setGeometry(QRect(130, 80, 141, 22));
        pushButton = new QPushButton(Copilotwidget);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(530, 470, 75, 23));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/assets/confirmicon .png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        pushButton->setIcon(icon);

        retranslateUi(Copilotwidget);

        QMetaObject::connectSlotsByName(Copilotwidget);
    } // setupUi

    void retranslateUi(QWidget *Copilotwidget)
    {
        Copilotwidget->setWindowTitle(QCoreApplication::translate("Copilotwidget", "Form", nullptr));
        label->setText(QCoreApplication::translate("Copilotwidget", "Copilot:", nullptr));
        checkBox->setText(QCoreApplication::translate("Copilotwidget", "\345\220\257\347\224\250Copilot", nullptr));
        checkBox_2->setText(QCoreApplication::translate("Copilotwidget", "\345\220\257\347\224\250Copilot", nullptr));
        label_2->setText(QCoreApplication::translate("Copilotwidget", "Copilot model:", nullptr));
        pushButton->setText(QCoreApplication::translate("Copilotwidget", "\345\272\224\347\224\250", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Copilotwidget: public Ui_Copilotwidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_COPILOTWIDGET_H
