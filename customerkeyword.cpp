#include "customerkeyword.h"
#include "ui_customerkeyword.h"

customerkeyword::customerkeyword(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::customerkeyword)
{
    ui->setupUi(this);

    this->content=new QWidget(this);
    this->container=new QVBoxLayout(content);

    ui->scrollArea->setWidget(content);

    // container->setContentsMargins(0,0,0,0);
    // container->setSpacing(0);
    ui->scrollArea->setWidgetResizable(true);

    ui->scrollArea->setHorizontalScrollBarPolicy(Qt::ScrollBarAsNeeded);
    ui->scrollArea->setVerticalScrollBarPolicy(Qt::ScrollBarAsNeeded);

    ui->verticalLayout->setContentsMargins(0,0,0,0);
    ui->verticalLayout->setSpacing(0);
    setLayout(ui->verticalLayout);

    //读取用户自定义的关键字
    QString appPath=QCoreApplication::applicationDirPath();
    QString iniName="customkeywordsettings.ini";
    QString FulliniFileName=appPath+"/"+iniName;
    QList<CustomKeywordObject>existsitems=CustomKeywordSettingsRead(FulliniFileName);
    for(int i=0;i<existsitems.size();i++)
    {
        // qDebug()<<existsitems[i].Keyword<<" "<<existsitems[i].Partner;
        customerkeyworditem * newKeyword=new customerkeyworditem(existsitems[i],this);
        container->addWidget(newKeyword);
    }

    setAttribute(Qt::WA_DeleteOnClose,true);//窗口关闭时销毁该对象
}

customerkeyword::~customerkeyword()
{
    delete ui;
}

void customerkeyword::RemoveCustomerKeyword()
{
    qDebug()<<"in here";
    QLayoutItem * targetitem=nullptr;
    customerkeyworditem * targetwidget=nullptr;
    for(int i=0;i<container->count();i++)
    {
        QLayoutItem * item=container->itemAt(i);
        if(!item)
        {
            continue;
        }
        customerkeyworditem * keyworditem=qobject_cast<customerkeyworditem*>(item->widget());
        if(keyworditem)
        {
            if(keyworditem->remove==true)
            {
                qDebug()<<i;
                targetitem=item;
                targetwidget=keyworditem;
                break;
            }
        }
    }

    if(targetwidget)
    {
        container->removeWidget(targetwidget);
        qDebug()<<"targetwidget";
        targetwidget->deleteLater();
        container->removeItem(targetitem);
        qDebug()<<"targetitem";
        // delete targetitem;
    }

    qDebug()<<"update";
    container->update();
}

void customerkeyword::on_btn_add_clicked()
{
    customerkeyworditem * newKeyword=new customerkeyworditem(this);
    container->addWidget(newKeyword);
}

void customerkeyword::on_btn_reloadhighlightrule_clicked()
{
    emit SOUL->HighLightStyleChange();
}

