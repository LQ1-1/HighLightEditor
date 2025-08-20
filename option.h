#ifndef OPTION_H
#define OPTION_H

#include <QMainWindow>
#include<QStandardItemModel>
#include<QList>
#include<QStringList>
#include"normal1widget.h"
#include"fontfamilywidget.h"
#include"normal2widget.h"
#include"advancedwidget.h"
#include"textcleaningwidget.h"
#include"copilotwidget.h"
#include"productinfowidget.h"
#include"customerkeyword.h"

namespace Ui {
class option;
}

class option : public QMainWindow
{
    Q_OBJECT
public:
    void TreeViewClicked(const QModelIndex &index);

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
    QStandardItem * CustomerKeyword=nullptr;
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
    normal1widget * Normal1Window=nullptr;
    FontFamilyWidget * FontFamilyWindow=nullptr;
    normal2widget * Normal2Window=nullptr;
    customerkeyword * CustomerWindow=nullptr;
    advancedwidget * AdvancedWindow=nullptr;
    textcleaningwidget * TextCleaningWindow=nullptr;
    Copilotwidget * CopilotWindow=nullptr;
    productinfowidget * ProductInfoWindow=nullptr;


private:
    Ui::option *ui;
};

#endif // OPTION_H
