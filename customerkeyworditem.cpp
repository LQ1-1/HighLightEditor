#include "customerkeyworditem.h"
#include "ui_customerkeyworditem.h"
#include"customerkeyword.h"

customerkeyworditem::customerkeyworditem(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::customerkeyworditem)
{
    ui->setupUi(this);

    customerkeyword *parentwindow=qobject_cast<customerkeyword*>(parent);
    connect(this,&customerkeyworditem::Remove,parentwindow,&customerkeyword::RemoveCustomerKeyword);

    ui->horizontalLayout->setContentsMargins(1,1,1,1);
    ui->horizontalLayout->setSpacing(1);
    setLayout(ui->horizontalLayout);

    setAttribute(Qt::WA_DeleteOnClose,true);//窗口关闭时销毁该对象
}

customerkeyworditem::~customerkeyworditem()
{
    delete ui;
}

void customerkeyworditem::on_btn_confirm_clicked()
{
    QString appPath=QCoreApplication::applicationDirPath();
    QString iniName="customkeywordsettings.ini";
    QString FulliniFileName=appPath+"/"+iniName;

    QString KeywordAKAGroupname=ui->le_keyword->text();//即作为组名又作为键值
    QString Keywordpartner=ui->le_partner->text();
    int iR=this->keywordcolor.red();
    int iG=this->keywordcolor.green();
    int iB=this->keywordcolor.blue();

    //----------------------------------文件名---Group---Key---Value------------------------------------//
    CustomKeywordSettingsIn(FulliniFileName,KeywordAKAGroupname,QString("Keyword"),KeywordAKAGroupname);
    CustomKeywordSettingsIn(FulliniFileName,KeywordAKAGroupname,QString("partner"),Keywordpartner);
    CustomKeywordSettingsIn(FulliniFileName,KeywordAKAGroupname,QString("R"),iR);
    CustomKeywordSettingsIn(FulliniFileName,KeywordAKAGroupname,QString("G"),iG);
    CustomKeywordSettingsIn(FulliniFileName,KeywordAKAGroupname,QString("B"),iB);
}

void customerkeyworditem::on_btn_cancel_clicked()
{
//删掉ini文件里面的设置在将这个窗口移除出去


this->remove=true;
emit this->Remove();
}

void customerkeyworditem::on_btn_color_clicked()
{
    colorwindow * ColorWindow=new colorwindow(this);
    ColorWindow->show();
}

