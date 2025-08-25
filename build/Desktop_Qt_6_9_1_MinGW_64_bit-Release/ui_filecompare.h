/********************************************************************************
** Form generated from reading UI file 'filecompare.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FILECOMPARE_H
#define UI_FILECOMPARE_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_filecompare
{
public:
    QWidget *verticalLayoutWidget;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_option;
    QComboBox *comboBox_from;
    QPushButton *btn_exchange;
    QComboBox *comboBox_to;
    QHBoxLayout *horizontalLayout_body;
    QTextBrowser *textBrowser_from;
    QTextBrowser *textBrowser_to;
    QTextEdit *textEdit_all;

    void setupUi(QWidget *filecompare)
    {
        if (filecompare->objectName().isEmpty())
            filecompare->setObjectName("filecompare");
        filecompare->resize(884, 621);
        verticalLayoutWidget = new QWidget(filecompare);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(10, 0, 831, 581));
        verticalLayout = new QVBoxLayout(verticalLayoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_option = new QHBoxLayout();
        horizontalLayout_option->setObjectName("horizontalLayout_option");
        comboBox_from = new QComboBox(verticalLayoutWidget);
        comboBox_from->setObjectName("comboBox_from");

        horizontalLayout_option->addWidget(comboBox_from);

        btn_exchange = new QPushButton(verticalLayoutWidget);
        btn_exchange->setObjectName("btn_exchange");
        btn_exchange->setMinimumSize(QSize(50, 23));
        btn_exchange->setMaximumSize(QSize(50, 23));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/assets/exchangeicon.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btn_exchange->setIcon(icon);
        btn_exchange->setIconSize(QSize(25, 16));

        horizontalLayout_option->addWidget(btn_exchange);

        comboBox_to = new QComboBox(verticalLayoutWidget);
        comboBox_to->setObjectName("comboBox_to");

        horizontalLayout_option->addWidget(comboBox_to);


        verticalLayout->addLayout(horizontalLayout_option);

        horizontalLayout_body = new QHBoxLayout();
        horizontalLayout_body->setObjectName("horizontalLayout_body");
        textBrowser_from = new QTextBrowser(verticalLayoutWidget);
        textBrowser_from->setObjectName("textBrowser_from");

        horizontalLayout_body->addWidget(textBrowser_from);

        textBrowser_to = new QTextBrowser(verticalLayoutWidget);
        textBrowser_to->setObjectName("textBrowser_to");

        horizontalLayout_body->addWidget(textBrowser_to);

        textEdit_all = new QTextEdit(verticalLayoutWidget);
        textEdit_all->setObjectName("textEdit_all");

        horizontalLayout_body->addWidget(textEdit_all);


        verticalLayout->addLayout(horizontalLayout_body);


        retranslateUi(filecompare);

        QMetaObject::connectSlotsByName(filecompare);
    } // setupUi

    void retranslateUi(QWidget *filecompare)
    {
        filecompare->setWindowTitle(QCoreApplication::translate("filecompare", "Form", nullptr));
        btn_exchange->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class filecompare: public Ui_filecompare {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FILECOMPARE_H
