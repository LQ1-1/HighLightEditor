/********************************************************************************
** Form generated from reading UI file 'fontfamilywidget.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FONTFAMILYWIDGET_H
#define UI_FONTFAMILYWIDGET_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QFontComboBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_FontFamilyWidget
{
public:
    QLabel *lb_font;
    QFontComboBox *fontComboBox_fontfamily;
    QLabel *lb_fonsize;
    QComboBox *comboBox_fontsize;
    QCheckBox *chb_bold;
    QCheckBox *chb_lean;
    QCheckBox *chb_eliminateline;
    QCheckBox *chb_underline;
    QLabel *lb_FontExample;
    QPushButton *btn_apply;
    QScrollArea *sa_keywordexample;
    QWidget *scrollAreaWidgetContents;
    QWidget *keywordexample;
    QLabel *lb_highlightstyle;
    QComboBox *comboBox_highlightstyle;
    QLabel *label;
    QScrollArea *scrollArea;
    QWidget *scrollAreaWidgetContents_2;
    QWidget *fontexample;

    void setupUi(QWidget *FontFamilyWidget)
    {
        if (FontFamilyWidget->objectName().isEmpty())
            FontFamilyWidget->setObjectName("FontFamilyWidget");
        FontFamilyWidget->resize(615, 501);
        lb_font = new QLabel(FontFamilyWidget);
        lb_font->setObjectName("lb_font");
        lb_font->setGeometry(QRect(10, 10, 51, 16));
        fontComboBox_fontfamily = new QFontComboBox(FontFamilyWidget);
        fontComboBox_fontfamily->setObjectName("fontComboBox_fontfamily");
        fontComboBox_fontfamily->setGeometry(QRect(10, 30, 181, 22));
        lb_fonsize = new QLabel(FontFamilyWidget);
        lb_fonsize->setObjectName("lb_fonsize");
        lb_fonsize->setGeometry(QRect(210, 10, 51, 16));
        comboBox_fontsize = new QComboBox(FontFamilyWidget);
        comboBox_fontsize->addItem(QString());
        comboBox_fontsize->addItem(QString());
        comboBox_fontsize->addItem(QString());
        comboBox_fontsize->addItem(QString());
        comboBox_fontsize->addItem(QString());
        comboBox_fontsize->addItem(QString());
        comboBox_fontsize->addItem(QString());
        comboBox_fontsize->addItem(QString());
        comboBox_fontsize->addItem(QString());
        comboBox_fontsize->addItem(QString());
        comboBox_fontsize->addItem(QString());
        comboBox_fontsize->addItem(QString());
        comboBox_fontsize->addItem(QString());
        comboBox_fontsize->addItem(QString());
        comboBox_fontsize->addItem(QString());
        comboBox_fontsize->addItem(QString());
        comboBox_fontsize->addItem(QString());
        comboBox_fontsize->addItem(QString());
        comboBox_fontsize->addItem(QString());
        comboBox_fontsize->addItem(QString());
        comboBox_fontsize->addItem(QString());
        comboBox_fontsize->setObjectName("comboBox_fontsize");
        comboBox_fontsize->setGeometry(QRect(210, 30, 91, 22));
        chb_bold = new QCheckBox(FontFamilyWidget);
        chb_bold->setObjectName("chb_bold");
        chb_bold->setGeometry(QRect(200, 90, 61, 19));
        chb_lean = new QCheckBox(FontFamilyWidget);
        chb_lean->setObjectName("chb_lean");
        chb_lean->setGeometry(QRect(200, 110, 61, 19));
        chb_eliminateline = new QCheckBox(FontFamilyWidget);
        chb_eliminateline->setObjectName("chb_eliminateline");
        chb_eliminateline->setGeometry(QRect(270, 90, 81, 19));
        chb_underline = new QCheckBox(FontFamilyWidget);
        chb_underline->setObjectName("chb_underline");
        chb_underline->setGeometry(QRect(270, 110, 81, 19));
        lb_FontExample = new QLabel(FontFamilyWidget);
        lb_FontExample->setObjectName("lb_FontExample");
        lb_FontExample->setGeometry(QRect(200, 140, 31, 16));
        btn_apply = new QPushButton(FontFamilyWidget);
        btn_apply->setObjectName("btn_apply");
        btn_apply->setGeometry(QRect(550, 450, 51, 23));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/assets/confirmicon .png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btn_apply->setIcon(icon);
        sa_keywordexample = new QScrollArea(FontFamilyWidget);
        sa_keywordexample->setObjectName("sa_keywordexample");
        sa_keywordexample->setGeometry(QRect(10, 140, 171, 351));
        sa_keywordexample->setWidgetResizable(true);
        scrollAreaWidgetContents = new QWidget();
        scrollAreaWidgetContents->setObjectName("scrollAreaWidgetContents");
        scrollAreaWidgetContents->setGeometry(QRect(0, 0, 169, 349));
        keywordexample = new QWidget(scrollAreaWidgetContents);
        keywordexample->setObjectName("keywordexample");
        keywordexample->setGeometry(QRect(10, 10, 151, 331));
        sa_keywordexample->setWidget(scrollAreaWidgetContents);
        lb_highlightstyle = new QLabel(FontFamilyWidget);
        lb_highlightstyle->setObjectName("lb_highlightstyle");
        lb_highlightstyle->setGeometry(QRect(10, 70, 91, 16));
        comboBox_highlightstyle = new QComboBox(FontFamilyWidget);
        comboBox_highlightstyle->addItem(QString());
        comboBox_highlightstyle->addItem(QString());
        comboBox_highlightstyle->addItem(QString());
        comboBox_highlightstyle->addItem(QString());
        comboBox_highlightstyle->addItem(QString());
        comboBox_highlightstyle->addItem(QString());
        comboBox_highlightstyle->setObjectName("comboBox_highlightstyle");
        comboBox_highlightstyle->setGeometry(QRect(10, 90, 171, 22));
        label = new QLabel(FontFamilyWidget);
        label->setObjectName("label");
        label->setGeometry(QRect(10, 120, 31, 16));
        scrollArea = new QScrollArea(FontFamilyWidget);
        scrollArea->setObjectName("scrollArea");
        scrollArea->setGeometry(QRect(200, 160, 401, 80));
        scrollArea->setWidgetResizable(true);
        scrollAreaWidgetContents_2 = new QWidget();
        scrollAreaWidgetContents_2->setObjectName("scrollAreaWidgetContents_2");
        scrollAreaWidgetContents_2->setGeometry(QRect(0, 0, 399, 78));
        fontexample = new QWidget(scrollAreaWidgetContents_2);
        fontexample->setObjectName("fontexample");
        fontexample->setGeometry(QRect(10, 10, 371, 61));
        scrollArea->setWidget(scrollAreaWidgetContents_2);

        retranslateUi(FontFamilyWidget);

        QMetaObject::connectSlotsByName(FontFamilyWidget);
    } // setupUi

    void retranslateUi(QWidget *FontFamilyWidget)
    {
        FontFamilyWidget->setWindowTitle(QCoreApplication::translate("FontFamilyWidget", "Form", nullptr));
        lb_font->setText(QCoreApplication::translate("FontFamilyWidget", "\345\255\227\344\275\223(F):", nullptr));
        lb_fonsize->setText(QCoreApplication::translate("FontFamilyWidget", "\345\244\247\345\260\217(S):", nullptr));
        comboBox_fontsize->setItemText(0, QCoreApplication::translate("FontFamilyWidget", "6", nullptr));
        comboBox_fontsize->setItemText(1, QCoreApplication::translate("FontFamilyWidget", "7", nullptr));
        comboBox_fontsize->setItemText(2, QCoreApplication::translate("FontFamilyWidget", "8", nullptr));
        comboBox_fontsize->setItemText(3, QCoreApplication::translate("FontFamilyWidget", "9", nullptr));
        comboBox_fontsize->setItemText(4, QCoreApplication::translate("FontFamilyWidget", "10", nullptr));
        comboBox_fontsize->setItemText(5, QCoreApplication::translate("FontFamilyWidget", "11", nullptr));
        comboBox_fontsize->setItemText(6, QCoreApplication::translate("FontFamilyWidget", "12", nullptr));
        comboBox_fontsize->setItemText(7, QCoreApplication::translate("FontFamilyWidget", "13", nullptr));
        comboBox_fontsize->setItemText(8, QCoreApplication::translate("FontFamilyWidget", "14", nullptr));
        comboBox_fontsize->setItemText(9, QCoreApplication::translate("FontFamilyWidget", "15", nullptr));
        comboBox_fontsize->setItemText(10, QCoreApplication::translate("FontFamilyWidget", "16", nullptr));
        comboBox_fontsize->setItemText(11, QCoreApplication::translate("FontFamilyWidget", "17", nullptr));
        comboBox_fontsize->setItemText(12, QCoreApplication::translate("FontFamilyWidget", "18", nullptr));
        comboBox_fontsize->setItemText(13, QCoreApplication::translate("FontFamilyWidget", "19", nullptr));
        comboBox_fontsize->setItemText(14, QCoreApplication::translate("FontFamilyWidget", "20", nullptr));
        comboBox_fontsize->setItemText(15, QCoreApplication::translate("FontFamilyWidget", "21", nullptr));
        comboBox_fontsize->setItemText(16, QCoreApplication::translate("FontFamilyWidget", "22", nullptr));
        comboBox_fontsize->setItemText(17, QCoreApplication::translate("FontFamilyWidget", "23", nullptr));
        comboBox_fontsize->setItemText(18, QCoreApplication::translate("FontFamilyWidget", "24", nullptr));
        comboBox_fontsize->setItemText(19, QCoreApplication::translate("FontFamilyWidget", "25", nullptr));
        comboBox_fontsize->setItemText(20, QCoreApplication::translate("FontFamilyWidget", "26", nullptr));

        chb_bold->setText(QCoreApplication::translate("FontFamilyWidget", "\347\262\227\344\275\223(B)", nullptr));
        chb_lean->setText(QCoreApplication::translate("FontFamilyWidget", "\345\200\276\346\226\234(l)", nullptr));
        chb_eliminateline->setText(QCoreApplication::translate("FontFamilyWidget", "\345\210\240\351\231\244\347\272\277(E)", nullptr));
        chb_underline->setText(QCoreApplication::translate("FontFamilyWidget", "\344\270\213\345\210\222\347\272\277(L)", nullptr));
        lb_FontExample->setText(QCoreApplication::translate("FontFamilyWidget", "\347\244\272\344\276\213:", nullptr));
        btn_apply->setText(QCoreApplication::translate("FontFamilyWidget", "\345\272\224\347\224\250", nullptr));
        lb_highlightstyle->setText(QCoreApplication::translate("FontFamilyWidget", "\345\205\263\351\224\256\345\255\227\351\253\230\344\272\256(H):", nullptr));
        comboBox_highlightstyle->setItemText(0, QCoreApplication::translate("FontFamilyWidget", "STYLE1", nullptr));
        comboBox_highlightstyle->setItemText(1, QCoreApplication::translate("FontFamilyWidget", "STYLE2", nullptr));
        comboBox_highlightstyle->setItemText(2, QCoreApplication::translate("FontFamilyWidget", "STYLE3", nullptr));
        comboBox_highlightstyle->setItemText(3, QCoreApplication::translate("FontFamilyWidget", "STYLE4", nullptr));
        comboBox_highlightstyle->setItemText(4, QCoreApplication::translate("FontFamilyWidget", "STYLE5", nullptr));
        comboBox_highlightstyle->setItemText(5, QCoreApplication::translate("FontFamilyWidget", "STYLE6", nullptr));

        label->setText(QCoreApplication::translate("FontFamilyWidget", "\347\244\272\344\276\213:", nullptr));
    } // retranslateUi

};

namespace Ui {
    class FontFamilyWidget: public Ui_FontFamilyWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FONTFAMILYWIDGET_H
