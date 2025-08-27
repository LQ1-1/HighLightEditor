/********************************************************************************
** Form generated from reading UI file 'filecomparewindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FILECOMPAREWINDOW_H
#define UI_FILECOMPAREWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_filecomparewindow
{
public:
    QWidget *centralwidget;
    QWidget *verticalLayoutWidget;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_option;
    QComboBox *comboBox_from;
    QSpacerItem *horizontalSpacer_3;
    QPushButton *btn_exchange;
    QSpacerItem *horizontalSpacer_4;
    QComboBox *comboBox_to;
    QSpacerItem *horizontalSpacer;
    QPushButton *btn_confirm;
    QSpacerItem *horizontalSpacer_2;
    QHBoxLayout *horizontalLayout_body;
    QTextBrowser *textBrowser_from;
    QTextBrowser *textBrowser_to;
    QTextBrowser *textBrowser_insertordelete;
    QTextEdit *textEdit_all;

    void setupUi(QMainWindow *filecomparewindow)
    {
        if (filecomparewindow->objectName().isEmpty())
            filecomparewindow->setObjectName("filecomparewindow");
        filecomparewindow->resize(909, 665);
        centralwidget = new QWidget(filecomparewindow);
        centralwidget->setObjectName("centralwidget");
        verticalLayoutWidget = new QWidget(centralwidget);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(10, 10, 831, 581));
        verticalLayout = new QVBoxLayout(verticalLayoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_option = new QHBoxLayout();
        horizontalLayout_option->setObjectName("horizontalLayout_option");
        comboBox_from = new QComboBox(verticalLayoutWidget);
        comboBox_from->setObjectName("comboBox_from");
        comboBox_from->setMinimumSize(QSize(0, 30));
        comboBox_from->setMaximumSize(QSize(16777215, 30));

        horizontalLayout_option->addWidget(comboBox_from);

        horizontalSpacer_3 = new QSpacerItem(5, 20, QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Minimum);

        horizontalLayout_option->addItem(horizontalSpacer_3);

        btn_exchange = new QPushButton(verticalLayoutWidget);
        btn_exchange->setObjectName("btn_exchange");
        btn_exchange->setMinimumSize(QSize(50, 30));
        btn_exchange->setMaximumSize(QSize(50, 30));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/assets/exchangeicon.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btn_exchange->setIcon(icon);
        btn_exchange->setIconSize(QSize(25, 16));

        horizontalLayout_option->addWidget(btn_exchange);

        horizontalSpacer_4 = new QSpacerItem(5, 20, QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Minimum);

        horizontalLayout_option->addItem(horizontalSpacer_4);

        comboBox_to = new QComboBox(verticalLayoutWidget);
        comboBox_to->setObjectName("comboBox_to");
        comboBox_to->setMinimumSize(QSize(0, 30));
        comboBox_to->setMaximumSize(QSize(16777215, 30));

        horizontalLayout_option->addWidget(comboBox_to);

        horizontalSpacer = new QSpacerItem(20, 20, QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Minimum);

        horizontalLayout_option->addItem(horizontalSpacer);

        btn_confirm = new QPushButton(verticalLayoutWidget);
        btn_confirm->setObjectName("btn_confirm");
        btn_confirm->setMinimumSize(QSize(40, 30));
        btn_confirm->setMaximumSize(QSize(40, 30));
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/assets/confirmicon .png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btn_confirm->setIcon(icon1);

        horizontalLayout_option->addWidget(btn_confirm);

        horizontalSpacer_2 = new QSpacerItem(5, 20, QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Minimum);

        horizontalLayout_option->addItem(horizontalSpacer_2);


        verticalLayout->addLayout(horizontalLayout_option);

        horizontalLayout_body = new QHBoxLayout();
        horizontalLayout_body->setObjectName("horizontalLayout_body");
        textBrowser_from = new QTextBrowser(verticalLayoutWidget);
        textBrowser_from->setObjectName("textBrowser_from");

        horizontalLayout_body->addWidget(textBrowser_from);

        textBrowser_to = new QTextBrowser(verticalLayoutWidget);
        textBrowser_to->setObjectName("textBrowser_to");

        horizontalLayout_body->addWidget(textBrowser_to);

        textBrowser_insertordelete = new QTextBrowser(verticalLayoutWidget);
        textBrowser_insertordelete->setObjectName("textBrowser_insertordelete");

        horizontalLayout_body->addWidget(textBrowser_insertordelete);

        textEdit_all = new QTextEdit(verticalLayoutWidget);
        textEdit_all->setObjectName("textEdit_all");

        horizontalLayout_body->addWidget(textEdit_all);


        verticalLayout->addLayout(horizontalLayout_body);

        filecomparewindow->setCentralWidget(centralwidget);

        retranslateUi(filecomparewindow);

        QMetaObject::connectSlotsByName(filecomparewindow);
    } // setupUi

    void retranslateUi(QMainWindow *filecomparewindow)
    {
        filecomparewindow->setWindowTitle(QCoreApplication::translate("filecomparewindow", "MainWindow", nullptr));
        btn_exchange->setText(QString());
        btn_confirm->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class filecomparewindow: public Ui_filecomparewindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FILECOMPAREWINDOW_H
