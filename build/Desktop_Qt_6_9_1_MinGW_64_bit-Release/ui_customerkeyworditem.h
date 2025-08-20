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
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_customerkeyworditem
{
public:
    QWidget *horizontalLayoutWidget;
    QHBoxLayout *horizontalLayout;
    QLineEdit *le_keyword;
    QFrame *line_4;
    QLabel *label;
    QFrame *line_5;
    QLineEdit *le_partner;
    QFrame *line;
    QLabel *label_2;
    QFrame *line_2;
    QLabel *lb_C2;
    QFrame *line_3;
    QPushButton *btn_color;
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
        customerkeyworditem->resize(737, 113);
        horizontalLayoutWidget = new QWidget(customerkeyworditem);
        horizontalLayoutWidget->setObjectName("horizontalLayoutWidget");
        horizontalLayoutWidget->setGeometry(QRect(10, 10, 711, 91));
        horizontalLayout = new QHBoxLayout(horizontalLayoutWidget);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        le_keyword = new QLineEdit(horizontalLayoutWidget);
        le_keyword->setObjectName("le_keyword");

        horizontalLayout->addWidget(le_keyword);

        line_4 = new QFrame(horizontalLayoutWidget);
        line_4->setObjectName("line_4");
        line_4->setFrameShape(QFrame::Shape::VLine);
        line_4->setFrameShadow(QFrame::Shadow::Sunken);

        horizontalLayout->addWidget(line_4);

        label = new QLabel(horizontalLayoutWidget);
        label->setObjectName("label");
        QFont font;
        font.setPointSize(14);
        label->setFont(font);

        horizontalLayout->addWidget(label);

        line_5 = new QFrame(horizontalLayoutWidget);
        line_5->setObjectName("line_5");
        line_5->setFrameShape(QFrame::Shape::VLine);
        line_5->setFrameShadow(QFrame::Shadow::Sunken);

        horizontalLayout->addWidget(line_5);

        le_partner = new QLineEdit(horizontalLayoutWidget);
        le_partner->setObjectName("le_partner");

        horizontalLayout->addWidget(le_partner);

        line = new QFrame(horizontalLayoutWidget);
        line->setObjectName("line");
        line->setFrameShape(QFrame::Shape::VLine);
        line->setFrameShadow(QFrame::Shadow::Sunken);

        horizontalLayout->addWidget(line);

        label_2 = new QLabel(horizontalLayoutWidget);
        label_2->setObjectName("label_2");
        label_2->setFont(font);

        horizontalLayout->addWidget(label_2);

        line_2 = new QFrame(horizontalLayoutWidget);
        line_2->setObjectName("line_2");
        line_2->setFrameShape(QFrame::Shape::VLine);
        line_2->setFrameShadow(QFrame::Shadow::Sunken);

        horizontalLayout->addWidget(line_2);

        lb_C2 = new QLabel(horizontalLayoutWidget);
        lb_C2->setObjectName("lb_C2");
        lb_C2->setFont(font);

        horizontalLayout->addWidget(lb_C2);

        line_3 = new QFrame(horizontalLayoutWidget);
        line_3->setObjectName("line_3");
        line_3->setFrameShape(QFrame::Shape::VLine);
        line_3->setFrameShadow(QFrame::Shadow::Sunken);

        horizontalLayout->addWidget(line_3);

        btn_color = new QPushButton(horizontalLayoutWidget);
        btn_color->setObjectName("btn_color");
        QIcon icon;
        icon.addFile(QString::fromUtf8("assets/coloricon.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btn_color->setIcon(icon);

        horizontalLayout->addWidget(btn_color);

        line_6 = new QFrame(horizontalLayoutWidget);
        line_6->setObjectName("line_6");
        line_6->setFrameShape(QFrame::Shape::VLine);
        line_6->setFrameShadow(QFrame::Shadow::Sunken);

        horizontalLayout->addWidget(line_6);

        btn_confirm = new QPushButton(horizontalLayoutWidget);
        btn_confirm->setObjectName("btn_confirm");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8("assets/confirmicon .png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btn_confirm->setIcon(icon1);

        horizontalLayout->addWidget(btn_confirm);

        line_7 = new QFrame(horizontalLayoutWidget);
        line_7->setObjectName("line_7");
        line_7->setFrameShape(QFrame::Shape::VLine);
        line_7->setFrameShadow(QFrame::Shadow::Sunken);

        horizontalLayout->addWidget(line_7);

        btn_cancel = new QPushButton(horizontalLayoutWidget);
        btn_cancel->setObjectName("btn_cancel");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8("assets/removeicon.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btn_cancel->setIcon(icon2);

        horizontalLayout->addWidget(btn_cancel);

        line_8 = new QFrame(horizontalLayoutWidget);
        line_8->setObjectName("line_8");
        line_8->setFrameShape(QFrame::Shape::VLine);
        line_8->setFrameShadow(QFrame::Shadow::Sunken);

        horizontalLayout->addWidget(line_8);

        btn_regexp = new QPushButton(horizontalLayoutWidget);
        btn_regexp->setObjectName("btn_regexp");
        QIcon icon3;
        icon3.addFile(QString::fromUtf8("assets/personalityicon.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btn_regexp->setIcon(icon3);

        horizontalLayout->addWidget(btn_regexp);


        retranslateUi(customerkeyworditem);

        QMetaObject::connectSlotsByName(customerkeyworditem);
    } // setupUi

    void retranslateUi(QWidget *customerkeyworditem)
    {
        customerkeyworditem->setWindowTitle(QCoreApplication::translate("customerkeyworditem", "Form", nullptr));
        label->setText(QCoreApplication::translate("customerkeyworditem", "+", nullptr));
        label_2->setText(QCoreApplication::translate("customerkeyworditem", "C1", nullptr));
        lb_C2->setText(QCoreApplication::translate("customerkeyworditem", "C2", nullptr));
        btn_color->setText(QCoreApplication::translate("customerkeyworditem", "\351\242\234\350\211\262", nullptr));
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
