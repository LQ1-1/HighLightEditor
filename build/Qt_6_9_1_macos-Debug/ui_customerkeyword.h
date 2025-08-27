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
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_customerkeyword
{
public:
    QWidget *verticalLayoutWidget;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QPushButton *btn_add;
    QSpacerItem *horizontalSpacer;
    QScrollArea *scrollArea;
    QWidget *scrollAreaWidgetContents;
    QHBoxLayout *horizontalLayout_2;
    QSpacerItem *horizontalSpacer_2;
    QPushButton *btn_reloadhighlightrule;

    void setupUi(QWidget *customerkeyword)
    {
        if (customerkeyword->objectName().isEmpty())
            customerkeyword->setObjectName("customerkeyword");
        customerkeyword->resize(615, 499);
        verticalLayoutWidget = new QWidget(customerkeyword);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(10, 0, 601, 491));
        verticalLayout = new QVBoxLayout(verticalLayoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        btn_add = new QPushButton(verticalLayoutWidget);
        btn_add->setObjectName("btn_add");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/assets/addicon.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btn_add->setIcon(icon);

        horizontalLayout->addWidget(btn_add);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);


        verticalLayout->addLayout(horizontalLayout);

        scrollArea = new QScrollArea(verticalLayoutWidget);
        scrollArea->setObjectName("scrollArea");
        scrollArea->setWidgetResizable(true);
        scrollAreaWidgetContents = new QWidget();
        scrollAreaWidgetContents->setObjectName("scrollAreaWidgetContents");
        scrollAreaWidgetContents->setGeometry(QRect(0, 0, 597, 423));
        scrollArea->setWidget(scrollAreaWidgetContents);

        verticalLayout->addWidget(scrollArea);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_2);

        btn_reloadhighlightrule = new QPushButton(verticalLayoutWidget);
        btn_reloadhighlightrule->setObjectName("btn_reloadhighlightrule");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/assets/reloadhighlightruleicon.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btn_reloadhighlightrule->setIcon(icon1);

        horizontalLayout_2->addWidget(btn_reloadhighlightrule);


        verticalLayout->addLayout(horizontalLayout_2);


        retranslateUi(customerkeyword);

        QMetaObject::connectSlotsByName(customerkeyword);
    } // setupUi

    void retranslateUi(QWidget *customerkeyword)
    {
        customerkeyword->setWindowTitle(QCoreApplication::translate("customerkeyword", "Form", nullptr));
        btn_add->setText(QCoreApplication::translate("customerkeyword", "\346\267\273\345\212\240", nullptr));
        btn_reloadhighlightrule->setText(QCoreApplication::translate("customerkeyword", "\351\207\215\346\226\260\345\212\240\350\275\275\351\253\230\344\272\256\350\247\204\345\210\231", nullptr));
    } // retranslateUi

};

namespace Ui {
    class customerkeyword: public Ui_customerkeyword {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CUSTOMERKEYWORD_H
