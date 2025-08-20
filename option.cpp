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
    while(ui->sw->count()>0)
    {
        QWidget* temp=ui->sw->widget(0);
        ui->sw->removeWidget(temp);
        delete temp;
    }

    Normal1Window=new normal1widget(this);
    FontFamilyWindow=new FontFamilyWidget(this);
    Normal2Window=new normal2widget(this);
    CustomerWindow=new customerkeyword(this);
    AdvancedWindow=new advancedwidget(this);
    TextCleaningWindow=new textcleaningwidget(this);
    CopilotWindow=new Copilotwidget(this);
    ProductInfoWindow=new productinfowidget(this);

    ui->sw->addWidget(Normal1Window);//0
    ui->sw->addWidget(FontFamilyWindow);//1
    ui->sw->addWidget(Normal2Window);//2
    ui->sw->addWidget(AdvancedWindow);//3
    ui->sw->addWidget(TextCleaningWindow);//4
    ui->sw->addWidget(CopilotWindow);//5
    ui->sw->addWidget(ProductInfoWindow);//6
    ui->sw->addWidget(CustomerWindow);//7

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
    this->CustomerKeyword=new QStandardItem(QString("自定义关键字"));
    TextEditItem->appendRow(CustomerKeyword);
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
        ui->sw->setCurrentIndex(0);
    }
    else if(clickedtarget==this->FontFamilyItem)
    {
        // ui->sw->setCurrentIndex(FontFamilyWindow->WidgetIndex);
        ui->sw->setCurrentIndex(1);
    }
    else if(clickedtarget==this->Normal1Item)
    {
        ui->sw->setCurrentIndex(2);
    }
    else if(clickedtarget==this->HigherItem)
    {
        ui->sw->setCurrentIndex(3);
    }
    else if(clickedtarget==this->TextEliminateItem)
    {
        ui->sw->setCurrentIndex(4);
    }
    else if(clickedtarget==this->CopilotItem)
    {
        ui->sw->setCurrentIndex(5);
    }
    else if(clickedtarget==this->ProductInfoItem)
    {
        ui->sw->setCurrentIndex(6);
    }
    else if(clickedtarget==this->CustomerKeyword)
    {
        ui->sw->setCurrentIndex(7);
    }
}
