#include "option.h"
#include "ui_option.h"

option::option(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::option)
{
    ui->setupUi(this);

    //设置宽度
    //treeview宽190
    //le宽130
    //btn_search宽50
    ui->le_search->setMaximumWidth(140);
    ui->btn_search->setMaximumWidth(50);
    ui->treeView->setMaximumWidth(190);

    //删掉StackedWidget自带的那两页
    // while(ui->sw->count()>0)
    // {
    //     QWidget* temp=ui->sw->widget(0);
    //     ui->sw->removeWidget(temp);
    //     delete temp;
    // }

    FontFamilyWindow=new FontFamilyWidget(this);
    ui->sw->addWidget(FontFamilyWindow);


//---------------------------tree view test-------------------------------//
//|
//|
//V

    //建立数据模型对象
    mModel=new QStandardItemModel(ui->treeView);

    //将数据模型设置到树形控件上
    ui->treeView->setModel(mModel);

    //设置水平表头到平均分
    ui->treeView->header()->setSectionResizeMode(QHeaderView::Stretch);

    //添加空间标题名称
    mModel->setHorizontalHeaderLabels(QStringList()<<"");//水平表头,不设置的话就会默认是1


    //---------------------环境--------------------------------//
    this->envirItem=new QStandardItem(QString("环境"));
    mModel->appendRow(envirItem);

    this->NormalItem=new QStandardItem(QString("常规"));
    envirItem->appendRow(NormalItem);
    this->FontFamilyItem=new QStandardItem(QString("字体和色调"));
    envirItem->appendRow(FontFamilyItem);
    //---------------------环境--------------------------------//


    //---------------------文本编辑器--------------------------------//
    this->TextEditItem=new QStandardItem(QString("文本编辑器"));
    mModel->appendRow(TextEditItem);

    this->Normal1Item=new QStandardItem(QString("常规"));
    TextEditItem->appendRow(Normal1Item);
    this->HigherItem=new QStandardItem(QString("高级"));
    TextEditItem->appendRow(HigherItem);
    this->TextEliminateItem=new QStandardItem(QString("文本清理"));
    TextEditItem->appendRow(TextEliminateItem);
    //---------------------文本编辑器--------------------------------//


    //---------------------Github--------------------------------//
    this->GithubItem=new QStandardItem(QString("Github"));
    mModel->appendRow(GithubItem);

    this->CopilotItem=new QStandardItem(QString("Copilot"));
    GithubItem->appendRow(CopilotItem);
    //---------------------Github--------------------------------//


    //---------------------产品信息--------------------------------//
    this->ProductInfoItem=new QStandardItem(QString("产品信息"));
    mModel->appendRow(ProductInfoItem);
    //---------------------产品信息--------------------------------//

    connect(ui->treeView,&QTreeView::clicked,this,&option::TreeViewClicked);

//^
//|
//|
//---------------------------tree view test-------------------------------//

    //layout自适应窗口变化
    ui->horizontalLayout_outside->setContentsMargins(5, 5, 5, 5); // 布局边缘留边距
    ui->horizontalLayout_outside->setSpacing(0); // 部件间间距
    ui->centralwidget->setLayout(ui->horizontalLayout_outside);

    this->setMinimumWidth(800);
    this->setMinimumHeight(500);

    setStyleSheet("background - color: white;");
    setAttribute(Qt::WA_DeleteOnClose,true);//窗口关闭时销毁该对象
}

option::~option()
{
    delete mModel;

    //---------------------环境--------------------------------//
    delete envirItem;

    delete NormalItem;
    delete FontFamilyItem;
    //---------------------环境--------------------------------//


    //---------------------文本编辑器--------------------------------//
    delete TextEditItem;

    delete Normal1Item;
    delete HigherItem;
    delete TextEliminateItem;
    //---------------------文本编辑器--------------------------------//


    //---------------------Github--------------------------------//
    delete GithubItem;

    delete CopilotItem;
    //---------------------Github--------------------------------//


    //---------------------产品信息--------------------------------//
    delete ProductInfoItem;
    //---------------------产品信息--------------------------------//


    //option的子窗口
    delete FontFamilyWindow;


    delete ui;
}

void option::TreeViewClicked(const QModelIndex &index)
{
    QStandardItem *clickedtarget=this->mModel->itemFromIndex(index);
    if(clickedtarget==nullptr)
    {
        return ;
    }
    else if(clickedtarget->hasChildren()==true)
    {
        return ;
    }

    if(clickedtarget==this->NormalItem)
    {
        // ui->sw->setCurrentIndex(0);
    }
    else if(clickedtarget==this->FontFamilyItem)
    {
        // ui->sw->setCurrentIndex(FontFamilyWindow->WidgetIndex);
        ui->sw->setCurrentIndex(2);
    }
    else if(clickedtarget==this->Normal1Item)
    {

    }
    else if(clickedtarget==this->HigherItem)
    {

    }
    else if(clickedtarget==this->TextEliminateItem)
    {

    }
    else if(clickedtarget==this->CopilotItem)
    {

    }
    else if(clickedtarget==this->ProductInfoItem)
    {

    }
}
