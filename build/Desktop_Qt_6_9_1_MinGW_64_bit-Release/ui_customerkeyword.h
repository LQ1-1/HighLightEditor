/********************************************************************************
** Form generated from reading UI file 'customerkeyword.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CUSTOMERKEYWORD_H
#define UI_CUSTOMERKEYWORD_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_customerkeyword
{
public:
    QLabel *lb_keyword;
    QLabel *lb_keyword_2;
    QLabel *lb_keyword_3;
    QLabel *lb_keyword_4;
    QScrollArea *scrollArea;
    QWidget *scrollAreaWidgetContents;
    QPushButton *btn_add;

    void setupUi(QWidget *customerkeyword)
    {
        if (customerkeyword->objectName().isEmpty())
            customerkeyword->setObjectName("customerkeyword");
        customerkeyword->resize(615, 494);
        lb_keyword = new QLabel(customerkeyword);
        lb_keyword->setObjectName("lb_keyword");
        lb_keyword->setGeometry(QRect(70, 10, 61, 41));
        QFont font;
        font.setPointSize(14);
        lb_keyword->setFont(font);
        lb_keyword_2 = new QLabel(customerkeyword);
        lb_keyword_2->setObjectName("lb_keyword_2");
        lb_keyword_2->setGeometry(QRect(260, 10, 61, 41));
        lb_keyword_2->setFont(font);
        lb_keyword_3 = new QLabel(customerkeyword);
        lb_keyword_3->setObjectName("lb_keyword_3");
        lb_keyword_3->setGeometry(QRect(440, 10, 51, 41));
        lb_keyword_3->setFont(font);
        lb_keyword_4 = new QLabel(customerkeyword);
        lb_keyword_4->setObjectName("lb_keyword_4");
        lb_keyword_4->setGeometry(QRect(510, 10, 61, 41));
        lb_keyword_4->setFont(font);
        scrollArea = new QScrollArea(customerkeyword);
        scrollArea->setObjectName("scrollArea");
        scrollArea->setGeometry(QRect(10, 100, 601, 381));
        scrollArea->setWidgetResizable(true);
        scrollAreaWidgetContents = new QWidget();
        scrollAreaWidgetContents->setObjectName("scrollAreaWidgetContents");
        scrollAreaWidgetContents->setGeometry(QRect(0, 0, 599, 379));
        scrollArea->setWidget(scrollAreaWidgetContents);
        btn_add = new QPushButton(customerkeyword);
        btn_add->setObjectName("btn_add");
        btn_add->setGeometry(QRect(10, 70, 61, 23));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/assets/addicon.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btn_add->setIcon(icon);

        retranslateUi(customerkeyword);

        QMetaObject::connectSlotsByName(customerkeyword);
    } // setupUi

    void retranslateUi(QWidget *customerkeyword)
    {
        customerkeyword->setWindowTitle(QCoreApplication::translate("customerkeyword", "Form", nullptr));
        lb_keyword->setText(QCoreApplication::translate("customerkeyword", "\345\205\263\351\224\256\345\255\227", nullptr));
        lb_keyword_2->setText(QCoreApplication::translate("customerkeyword", "\347\273\204\345\220\210", nullptr));
        lb_keyword_3->setText(QCoreApplication::translate("customerkeyword", "\351\242\234\350\211\2621", nullptr));
        lb_keyword_4->setText(QCoreApplication::translate("customerkeyword", "\351\242\234\350\211\2622", nullptr));
        btn_add->setText(QCoreApplication::translate("customerkeyword", "\346\267\273\345\212\240", nullptr));
    } // retranslateUi

};

namespace Ui {
    class customerkeyword: public Ui_customerkeyword {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CUSTOMERKEYWORD_H
