#ifndef OPTION_H
#define OPTION_H

#include <QMainWindow>
#include<QStandardItemModel>
#include<QList>
#include<QStringList>
#include"fontfamilywidget.h"

namespace Ui {
class option;
}

class option : public QMainWindow
{
    Q_OBJECT

public:
    explicit option(QWidget *parent = nullptr);
    ~option();

    QStandardItemModel * mModel=nullptr;

    //---------------------环境--------------------------------//
    QStandardItem * envirItem=nullptr;

    QStandardItem * NormalItem=nullptr;
    QStandardItem * FontFamilyItem=nullptr;
    //---------------------环境--------------------------------//


    //---------------------文本编辑器--------------------------------//
    QStandardItem * TextEditItem=nullptr;

    QStandardItem * Normal1Item=nullptr;
    QStandardItem * HigherItem=nullptr;
    QStandardItem * TextEliminateItem=nullptr;
    //---------------------文本编辑器--------------------------------//


    //---------------------Github--------------------------------//
    QStandardItem * GithubItem=nullptr;

    QStandardItem * CopilotItem=nullptr;
    //---------------------Github--------------------------------//


    //---------------------产品信息--------------------------------//
    QStandardItem * ProductInfoItem=nullptr;
    //---------------------产品信息--------------------------------//


    //option的子窗口
    FontFamilyWidget * FontFamilyWindow=nullptr;

    void TreeViewClicked(const QModelIndex &index);

private:
    Ui::option *ui;
};

#endif // OPTION_H
