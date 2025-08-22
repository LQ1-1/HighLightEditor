#include "customerkeyworditem.h"
#include "ui_customerkeyworditem.h"
#include"customerkeyword.h"

customerkeyworditem::customerkeyworditem(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::customerkeyworditem)
{
    ui->setupUi(this);

    this->keywordcolor1=MenuTextColor[MenuTextColorMAP[SOUL->mMenuBarTextColor]];
    this->keywordcolor2=MenuTextColor[MenuTextColorMAP[SOUL->mMenuBarTextColor]];
    QPalette pc1;
    pc1.setColor(QPalette::Button,keywordcolor1);
    ui->btn_C1->setPalette(pc1);
    QPalette pc2;
    pc2.setColor(QPalette::Button,keywordcolor2);
    ui->btn_C2->setPalette(pc2);

    customerkeyword *parentwindow=qobject_cast<customerkeyword*>(parent);
    connect(this,&customerkeyworditem::Remove,parentwindow,&customerkeyword::RemoveCustomerKeyword);

    ui->horizontalLayout->setContentsMargins(1,1,1,1);
    ui->horizontalLayout->setSpacing(1);
    ui->verticalLayout->setContentsMargins(1,1,1,1);
    ui->verticalLayout->setSpacing(1);
    setLayout(ui->verticalLayout);

    ui->le_keyword->setMinimumWidth(100);
    ui->le_partner->setMinimumWidth(100);

    ui->btn_C1->setMinimumWidth(50);
    ui->btn_C2->setMinimumWidth(50);

    setAttribute(Qt::WA_DeleteOnClose,true);//窗口关闭时销毁该对象
}

customerkeyworditem::customerkeyworditem(CustomKeywordObject &item, QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::customerkeyworditem)
{
    ui->setupUi(this);

    QColor c1(item.R1,item.G1,item.B1);
    QColor c2(item.R2,item.G2,item.B2);

    this->keywordcolor1=c1;
    this->keywordcolor2=c2;
    this->Keyword=item.Keyword;
    this->Partner=item.Partner;
    this->RegExp=item.RegExp;

    QPalette pc1;
    pc1.setColor(QPalette::Button,keywordcolor1);
    ui->btn_C1->setPalette(pc1);

    QPalette pc2;
    pc2.setColor(QPalette::Button,keywordcolor2);
    ui->btn_C2->setPalette(pc2);

    QPalette ptc1;
    ptc1.setColor(QPalette::Text,keywordcolor1);
    ui->le_keyword->setPalette(ptc1);

    QPalette ptc2;
    ptc2.setColor(QPalette::Text,keywordcolor2);
    ui->le_partner->setPalette(ptc2);

    customerkeyword *parentwindow=qobject_cast<customerkeyword*>(parent);
    connect(this,&customerkeyworditem::Remove,parentwindow,&customerkeyword::RemoveCustomerKeyword);

    ui->horizontalLayout->setContentsMargins(1,1,1,1);
    ui->horizontalLayout->setSpacing(1);
    ui->verticalLayout->setContentsMargins(1,1,1,1);
    ui->verticalLayout->setSpacing(1);
    setLayout(ui->verticalLayout);

    ui->le_keyword->setMinimumWidth(100);
    ui->le_partner->setMinimumWidth(100);

    ui->btn_C1->setMinimumWidth(50);
    ui->btn_C2->setMinimumWidth(50);

    //已经添加了的自定义关键
    ui->le_keyword->setText(item.Keyword);
    ui->le_partner->setText(item.Partner);

    setAttribute(Qt::WA_DeleteOnClose,true);//窗口关闭时销毁该对象
}

customerkeyworditem::~customerkeyworditem()
{
    delete ui;
}

void customerkeyworditem::colorChoosingAction(QColor RGB)
{
    // qDebug()<<"messageBox size"<<messageBox.size();
    // qDebug()<<"colorBox size"<<colorBox.size();

    this->colorBox.push_back(RGB);
    if(this->messageBox[0]==1)
    {
        this->keywordcolor1=colorBox[0];
        this->colorBox.pop_back();
        this->messageBox.pop_back();
    }
    else if(this->messageBox[0]==2)
    {
        this->keywordcolor2=colorBox[0];
        this->colorBox.pop_back();
        this->messageBox.pop_back();
    }

    // qDebug()<<keywordcolor1<<" "<<keywordcolor2;

    QPalette pc1;
    pc1.setColor(QPalette::Button,keywordcolor1);
    ui->btn_C1->setPalette(pc1);

    QPalette pc2;
    pc2.setColor(QPalette::Button,keywordcolor2);
    ui->btn_C2->setPalette(pc2);

    QPalette ptc1;
    ptc1.setColor(QPalette::Text,keywordcolor1);
    ui->le_keyword->setPalette(ptc1);

    QPalette ptc2;
    ptc2.setColor(QPalette::Text,keywordcolor2);
    ui->le_partner->setPalette(ptc2);
}

void customerkeyworditem::on_btn_confirm_clicked()
{
    if(ui->le_keyword->text().size()==0)
    {
        QMessageBox::information(this,"wraning","请输入关键字作为组名");
        return ;
    }

    QString appPath=QCoreApplication::applicationDirPath();
    QString iniName="customkeywordsettings.ini";
    QString FulliniFileName=appPath+"/"+iniName;

    QString KeywordAKAGroupname=ui->le_keyword->text();//即作为组名又作为键值
    QString Keywordpartner=ui->le_partner->text();
    int iR1=this->keywordcolor1.red();
    int iG1=this->keywordcolor1.green();
    int iB1=this->keywordcolor1.blue();

    int iR2=this->keywordcolor2.red();
    int iG2=this->keywordcolor2.green();
    int iB2=this->keywordcolor2.blue();

    //----------------------------------文件名---Group---Key---Value------------------------------------//
    CustomKeywordSettingsIn(FulliniFileName,KeywordAKAGroupname,QString("Keyword"),KeywordAKAGroupname);
    CustomKeywordSettingsIn(FulliniFileName,KeywordAKAGroupname,QString("Partner"),Keywordpartner);
    CustomKeywordSettingsIn(FulliniFileName,KeywordAKAGroupname,QString("R1"),iR1);
    CustomKeywordSettingsIn(FulliniFileName,KeywordAKAGroupname,QString("G1"),iG1);
    CustomKeywordSettingsIn(FulliniFileName,KeywordAKAGroupname,QString("B1"),iB1);
    CustomKeywordSettingsIn(FulliniFileName,KeywordAKAGroupname,QString("R2"),iR2);
    CustomKeywordSettingsIn(FulliniFileName,KeywordAKAGroupname,QString("G2"),iG2);
    CustomKeywordSettingsIn(FulliniFileName,KeywordAKAGroupname,QString("B2"),iB2);
    CustomKeywordSettingsIn(FulliniFileName,KeywordAKAGroupname,QString("RegExp"),RegExp);
}

void customerkeyworditem::on_btn_cancel_clicked()
{
    //删掉ini文件里面的设置再将这个窗口移除出去
    if(this->Keyword.size()!=0)
    {
        QString appPath=QCoreApplication::applicationDirPath();
        QString iniName="customkeywordsettings.ini";
        QString FulliniFileName=appPath+"/"+iniName;

        SettingsRemoveGroup(FulliniFileName,this->Keyword);
    }

    this->remove=true;
    emit this->Remove();
}

void customerkeyworditem::on_btn_color_clicked()
{
    colorwindow * ColorWindow=new colorwindow(this->keywordcolor1,this);
    ColorWindow->setWindowModality(Qt::ApplicationModal);
    ColorWindow->show();
    this->messageBox.push_back(1);
}

void customerkeyworditem::on_btn_color2_clicked()
{
    colorwindow *ColorWindow=new colorwindow(this->keywordcolor2,this);
    ColorWindow->setWindowModality(Qt::ApplicationModal);
    ColorWindow->show();
    this->messageBox.push_back(2);
}

void customerkeyworditem::on_btn_regexp_clicked()
{
    bool confirm;
    QString regexp_s = QInputDialog::getText(this,"请输入正则表达式","(使用自定义正则表达式仍然需要输入关键字作为组名,\n请选择颜色1来作为给当前表达式的关键字的颜色)\n请输入正则表达式\n请仔细检查正则表达式的语法",QLineEdit::Normal,this->RegExp,&confirm);
    if(regexp_s.size()==0 || confirm==false)
    {
        return ;
    }
    else
    {
        //对用户输入的正则表达式进行检查，单反斜杠要变成双反斜杠
        RegExpGrammerCheck(regexp_s);
        this->RegExp=regexp_s;
    }
}

