/********************************************************************************
** Form generated from reading UI file 'option.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_OPTION_H
#define UI_OPTION_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QTreeView>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_option
{
public:
    QWidget *centralwidget;
    QWidget *horizontalLayoutWidget_2;
    QHBoxLayout *horizontalLayout_outside;
    QVBoxLayout *verticalLayout_inside;
    QHBoxLayout *horizontalLayout_seachsection;
    QLineEdit *le_search;
    QPushButton *btn_search;
    QTreeView *treeView;
    QStackedWidget *sw;
    QWidget *page;
    QWidget *page_2;

    void setupUi(QMainWindow *option)
    {
        if (option->objectName().isEmpty())
            option->setObjectName("option");
        option->resize(805, 500);
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/assets/optionicon.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        option->setWindowIcon(icon);
        centralwidget = new QWidget(option);
        centralwidget->setObjectName("centralwidget");
        horizontalLayoutWidget_2 = new QWidget(centralwidget);
        horizontalLayoutWidget_2->setObjectName("horizontalLayoutWidget_2");
        horizontalLayoutWidget_2->setGeometry(QRect(10, 10, 791, 481));
        horizontalLayout_outside = new QHBoxLayout(horizontalLayoutWidget_2);
        horizontalLayout_outside->setObjectName("horizontalLayout_outside");
        horizontalLayout_outside->setContentsMargins(0, 0, 0, 0);
        verticalLayout_inside = new QVBoxLayout();
        verticalLayout_inside->setObjectName("verticalLayout_inside");
        horizontalLayout_seachsection = new QHBoxLayout();
        horizontalLayout_seachsection->setObjectName("horizontalLayout_seachsection");
        le_search = new QLineEdit(horizontalLayoutWidget_2);
        le_search->setObjectName("le_search");

        horizontalLayout_seachsection->addWidget(le_search);

        btn_search = new QPushButton(horizontalLayoutWidget_2);
        btn_search->setObjectName("btn_search");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/assets/searchicon.png"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btn_search->setIcon(icon1);

        horizontalLayout_seachsection->addWidget(btn_search);


        verticalLayout_inside->addLayout(horizontalLayout_seachsection);

        treeView = new QTreeView(horizontalLayoutWidget_2);
        treeView->setObjectName("treeView");

        verticalLayout_inside->addWidget(treeView);


        horizontalLayout_outside->addLayout(verticalLayout_inside);

        sw = new QStackedWidget(horizontalLayoutWidget_2);
        sw->setObjectName("sw");
        page = new QWidget();
        page->setObjectName("page");
        sw->addWidget(page);
        page_2 = new QWidget();
        page_2->setObjectName("page_2");
        sw->addWidget(page_2);

        horizontalLayout_outside->addWidget(sw);

        option->setCentralWidget(centralwidget);

        retranslateUi(option);

        QMetaObject::connectSlotsByName(option);
    } // setupUi

    void retranslateUi(QMainWindow *option)
    {
        option->setWindowTitle(QCoreApplication::translate("option", "Option", nullptr));
        btn_search->setText(QCoreApplication::translate("option", "\346\220\234\347\264\242", nullptr));
    } // retranslateUi

};

namespace Ui {
    class option: public Ui_option {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_OPTION_H
