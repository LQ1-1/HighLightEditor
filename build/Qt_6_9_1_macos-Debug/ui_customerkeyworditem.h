/********************************************************************************
** Form generated from reading UI file 'customerkeyworditem.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CUSTOMERKEYWORDITEM_H
#define UI_CUSTOMERKEYWORDITEM_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_customerkeyworditem
{
public:
    QWidget *verticalLayoutWidget;
    QVBoxLayout *verticalLayout;
    QFrame *line_10;
    QHBoxLayout *horizontalLayout;
    QLineEdit *le_keyword;
    QFrame *line_4;
    QLabel *label;
    QFrame *line_5;
    QLineEdit *le_partner;
    QFrame *line;
    QPushButton *btn_C1;
    QFrame *line_2;
    QPushButton *btn_C2;
    QFrame *line_3;
    QPushButton *btn_color;
    QFrame *line_9;
    QPushButton *btn_color2;
    QFrame *line_6;
    QPushButton *btn_confirm;
    QFrame *line_7;
    QPushButton *btn_cancel;
    QFrame *line_8;
    QPushButton *btn_regexp;

    void setupUi(QWidget *customerkeyworditem)
    {
        if (customerkeyworditem->objectName().isEmpty())
            customerkeyworditem->setObjectName("customerkeyworditem");
        customerkeyworditem->resize(1247, 68);
        verticalLayoutWidget = new QWidget(customerkeyworditem);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(10, 10, 1231, 51));
        verticalLayout = new QVBoxLayout(verticalLayoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        line_10 = new QFrame(verticalLayoutWidget);
        line_10->setObjectName("line_10");
        line_10->setFrameShape(QFrame::Shape::HLine);
        line_10->setFrameShadow(QFrame::Shadow::Sunken);

        verticalLayout->addWidget(line_10);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        le_keyword = new QLineEdit(verticalLayoutWidget);
        le_keyword->setObjectName("le_keyword");

        horizontalLayout->addWidget(le_keyword);

        line_4 = new QFrame(verticalLayoutWidget);
        line_4->setObjectName("line_4");
        line_4->setFrameShape(QFrame::Shape::VLine);
        line_4->setFrameShadow(QFrame::Shadow::Sunken);

        horizontalLayout->addWidget(line_4);

        label = new QLabel(verticalLayoutWidget);
        label->setObjectName("label");
        QFont font;
        font.setPointSize(14);
        label->setFont(font);

        horizontalLayout->addWidget(label);

        line_5 = new QFrame(verticalLayoutWidget);
        line_5->setObjectName("line_5");
        line_5->setFrameShape(QFrame::Shape::VLine);
        line_5->setFrameShadow(QFrame::Shadow::Sunken);

        horizontalLayout->addWidget(line_5);

        le_partner = new QLineEdit(verticalLayoutWidget);
        le_partner->setObjectName("le_partner");

        horizontalLayout->addWidget(le_partner);

        line = new QFrame(verticalLayoutWidget);
        line->setObjectName("line");
        line->setFrameShape(QFrame::Shape::VLine);
        line->setFrameShadow(QFrame::Shadow::Sunken);

        horizontalLayout->addWidget(line);

        btn_C1 = new QPushButton(verticalLayoutWidget);
        btn_C1->setObjectName("btn_C1");

        horizontalLayout->addWidget(btn_C1);

        line_2 = new QFrame(verticalLayoutWidget);
        line_2->setObjectName("line_2");
        line_2->setFrameShape(QFrame::Shape::VLine);
        line_2->setFrameShadow(QFrame::Shadow::Sunken);

        horizontalLayout->addWidget(line_2);

        btn_C2 = new QPushButton(verticalLayoutWidget);
        btn_C2->setObjectName("btn_C2");

        horizontalLayout->addWidget(btn_C2);

        line_3 = new QFrame(verticalLayoutWidget);
        line_3->setObjectName("line_3");
        line_3->setFrameShape(QFrame::Shape::VLine);
        line_3->setFrameShadow(QFrame::Shadow::Sunken);

        horizontalLayout->addWidget(line_3);

        btn_color = new QPushButton(verticalLayoutWidget);
        btn_color->setObjectName("btn_color");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/assets/color2icon.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btn_color->setIcon(icon);

        horizontalLayout->addWidget(btn_color);

        line_9 = new QFrame(verticalLayoutWidget);
        line_9->setObjectName("line_9");
        line_9->setFrameShape(QFrame::Shape::VLine);
        line_9->setFrameShadow(QFrame::Shadow::Sunken);

        horizontalLayout->addWidget(line_9);

        btn_color2 = new QPushButton(verticalLayoutWidget);
        btn_color2->setObjectName("btn_color2");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/assets/coloricon.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btn_color2->setIcon(icon1);

        horizontalLayout->addWidget(btn_color2);

        line_6 = new QFrame(verticalLayoutWidget);
        line_6->setObjectName("line_6");
        line_6->setFrameShape(QFrame::Shape::VLine);
        line_6->setFrameShadow(QFrame::Shadow::Sunken);

        horizontalLayout->addWidget(line_6);

        btn_confirm = new QPushButton(verticalLayoutWidget);
        btn_confirm->setObjectName("btn_confirm");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8("assets/confirmicon .png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btn_confirm->setIcon(icon2);

        horizontalLayout->addWidget(btn_confirm);

        line_7 = new QFrame(verticalLayoutWidget);
        line_7->setObjectName("line_7");
        line_7->setFrameShape(QFrame::Shape::VLine);
        line_7->setFrameShadow(QFrame::Shadow::Sunken);

        horizontalLayout->addWidget(line_7);

        btn_cancel = new QPushButton(verticalLayoutWidget);
        btn_cancel->setObjectName("btn_cancel");
        QIcon icon3;
        icon3.addFile(QString::fromUtf8("assets/removeicon.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btn_cancel->setIcon(icon3);

        horizontalLayout->addWidget(btn_cancel);

        line_8 = new QFrame(verticalLayoutWidget);
        line_8->setObjectName("line_8");
        line_8->setFrameShape(QFrame::Shape::VLine);
        line_8->setFrameShadow(QFrame::Shadow::Sunken);

        horizontalLayout->addWidget(line_8);

        btn_regexp = new QPushButton(verticalLayoutWidget);
        btn_regexp->setObjectName("btn_regexp");
        QIcon icon4;
        icon4.addFile(QString::fromUtf8("assets/personalityicon.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btn_regexp->setIcon(icon4);

        horizontalLayout->addWidget(btn_regexp);


        verticalLayout->addLayout(horizontalLayout);


        retranslateUi(customerkeyworditem);

        QMetaObject::connectSlotsByName(customerkeyworditem);
    } // setupUi

    void retranslateUi(QWidget *customerkeyworditem)
    {
        customerkeyworditem->setWindowTitle(QCoreApplication::translate("customerkeyworditem", "Form", nullptr));
        label->setText(QCoreApplication::translate("customerkeyworditem", "+", nullptr));
        btn_C1->setText(QString());
        btn_C2->setText(QString());
        btn_color->setText(QCoreApplication::translate("customerkeyworditem", "\351\242\234\350\211\2621", nullptr));
        btn_color2->setText(QCoreApplication::translate("customerkeyworditem", "\351\242\234\350\211\2622", nullptr));
        btn_confirm->setText(QCoreApplication::translate("customerkeyworditem", "\347\241\256\350\256\244", nullptr));
        btn_cancel->setText(QCoreApplication::translate("customerkeyworditem", "\347\247\273\351\231\244", nullptr));
        btn_regexp->setText(QCoreApplication::translate("customerkeyworditem", "\350\207\252\345\256\232\344\271\211\346\255\243\345\210\231\350\241\250\350\276\276\345\274\217", nullptr));
    } // retranslateUi

};

namespace Ui {
    class customerkeyworditem: public Ui_customerkeyworditem {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CUSTOMERKEYWORDITEM_H
