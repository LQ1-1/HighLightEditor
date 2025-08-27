#include "filecomparewindow.h"
#include "ui_filecomparewindow.h"
#include"highlighteditor.h"

filecomparewindow::filecomparewindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::filecomparewindow)
{
    ui->setupUi(this);

    HighLightEditor * PARENT=qobject_cast<HighLightEditor *>(parent);
    connect(this,&filecomparewindow::showDifference,PARENT,&HighLightEditor::TextRefine);

    //同步滚动3个textBrowser和1个textEdit
    connect(ui->textEdit_all->verticalScrollBar(),&QScrollBar::valueChanged,this,&filecomparewindow::textEdit_allScroll);
    connect(ui->textBrowser_to->verticalScrollBar(),&QScrollBar::valueChanged,this,&filecomparewindow::textBrowser_toScroll);
    connect(ui->textBrowser_insertordelete->verticalScrollBar(),&QScrollBar::valueChanged,this,&filecomparewindow::textBrowser_insertordeleteScroll);
    connect(ui->textBrowser_from->verticalScrollBar(),&QScrollBar::valueChanged,this,&filecomparewindow::textBrowser_fromScroll);

    ui->textEdit_all->setReadOnly(true);

    ui->textBrowser_from->setVerticalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
    ui->textBrowser_from->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
    QSizePolicy policy_from = ui->textBrowser_from->sizePolicy();
    policy_from.setHorizontalPolicy(QSizePolicy::Maximum);
    ui->textBrowser_from->setSizePolicy(policy_from);
    ui->textBrowser_from->setMinimumWidth(10);//设置行标指示器的宽度
    ui->textBrowser_from->setMaximumWidth(50);

    ui->textBrowser_to->setVerticalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
    ui->textBrowser_to->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
    QSizePolicy policy_body = ui->textBrowser_to->sizePolicy();
    policy_body.setHorizontalPolicy(QSizePolicy::Maximum);
    ui->textBrowser_to->setSizePolicy(policy_body);
    ui->textBrowser_to->setMinimumWidth(10);//设置行标指示器的宽度
    ui->textBrowser_to->setMaximumWidth(50);

    ui->textBrowser_insertordelete->setVerticalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
    ui->textBrowser_insertordelete->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
    QSizePolicy policy_operate = ui->textBrowser_to->sizePolicy();
    policy_operate.setHorizontalPolicy(QSizePolicy::Maximum);
    ui->textBrowser_insertordelete->setSizePolicy(policy_operate);
    ui->textBrowser_insertordelete->setMinimumWidth(10);//设置变化指示器的宽度
    ui->textBrowser_insertordelete->setMaximumWidth(25);

    //上部的horizontallayout
    ui->horizontalLayout_option->setContentsMargins(0, 0, 0, 0); // 布局边缘留边距
    ui->horizontalLayout_option->setSpacing(0); // 部件间间距
    //下部的horizontallayout
    ui->horizontalLayout_body->setContentsMargins(0, 0, 0, 0); // 布局边缘留边距
    ui->horizontalLayout_body->setSpacing(0); // 部件间间距
    //最外层的verticallayout
    ui->verticalLayout->setContentsMargins(0, 0, 0, 0); // 布局边缘留边距
    ui->verticalLayout->setSpacing(0); // 部件间间距
    ui->centralwidget->setLayout(ui->verticalLayout);//设置控件位置自适应窗口的大小
}

filecomparewindow::~filecomparewindow()
{
    delete ui;
}

void filecomparewindow::iniCombo_Box(int amount,std::unordered_map<int,QString>&IndexWidgetMAP)
{
    // qDebug()<<"total file amount : "<<amount;
    for(int i=0;i<amount;i++)
    {
        // qDebug()<<"exist file : "<<IndexWidgetMAP[i];
        ui->comboBox_from->addItem(IndexWidgetMAP[i]);
        ui->comboBox_to->addItem(IndexWidgetMAP[i]);
    }
    this->fromfile=IndexWidgetMAP[0];
    this->tofile=IndexWidgetMAP[amount-1];
    ui->comboBox_from->setCurrentIndex(0);
    ui->comboBox_to->setCurrentIndex(amount-1);
    SweepAway();
    emit this->showDifference(this,this->fromfile,this->tofile);
}

void filecomparewindow::CompareResult(const std::vector<FileDiffItem> &AllText)
{
    QColor ADD(152,218,152);
    QColor DELETE(231,120,120);
    QColor STAY(255,255,255);
    for(auto &e:AllText)
    {
        if(e.operate=='+')
        {
            QTextCharFormat formStay;
            formStay.setBackground(QBrush(STAY));

            QTextCharFormat formatAdd;
            formatAdd.setBackground(QBrush(ADD));

            QTextCursor cursorAll=ui->textEdit_all->textCursor();
            cursorAll.insertText(e.text+"\n",formatAdd);

            QTextCursor cursorTo=ui->textBrowser_to->textCursor();
            cursorTo.insertText(QString::number(e.lineindicator)+"\n",formatAdd);

            QTextCursor cursorFrom=ui->textBrowser_from->textCursor();
            cursorFrom.insertText(" \n",formStay);

            QTextCursor cursorOperate=ui->textBrowser_insertordelete->textCursor();
            cursorOperate.insertText("+\n",formatAdd);
            continue;
        }
        else if(e.operate=='-')
        {
            QTextCharFormat formStay;
            formStay.setBackground(QBrush(STAY));

            QTextCharFormat formatDelete;
            formatDelete.setBackground(QBrush(DELETE));

            QTextCursor cursorAll=ui->textEdit_all->textCursor();
            cursorAll.insertText(e.text+"\n",formatDelete);

            QTextCursor cursorTo=ui->textBrowser_to->textCursor();
            cursorTo.insertText(" \n",formStay);

            QTextCursor cursorFrom=ui->textBrowser_from->textCursor();
            cursorFrom.insertText(QString::number(e.lineindicator)+"\n",formatDelete);

            QTextCursor cursorOperate=ui->textBrowser_insertordelete->textCursor();
            cursorOperate.insertText("-\n",formatDelete);
            continue;
        }
        else if(e.operate==' ')
        {
            QTextCharFormat formatStay;
            formatStay.setBackground(QBrush(STAY));

            QTextCursor cursorAll=ui->textEdit_all->textCursor();
            cursorAll.insertText(e.text+"\n",formatStay);

            QTextCursor cursorTo=ui->textBrowser_to->textCursor();
            cursorTo.insertText(QString::number(e.lineindicator)+"\n",formatStay);

            QTextCursor cursorFrom=ui->textBrowser_from->textCursor();
            cursorFrom.insertText(QString::number(e.lineindicator2)+"\n",formatStay);

            QTextCursor cursorOperate=ui->textBrowser_insertordelete->textCursor();
            cursorOperate.insertText(" \n",formatStay);

            continue;
        }
    }
}

void filecomparewindow::textEdit_allScroll()
{
    int targetvalue=ui->textEdit_all->verticalScrollBar()->value();
    ui->textBrowser_to->verticalScrollBar()->setValue(targetvalue);
    ui->textBrowser_insertordelete->verticalScrollBar()->setValue(targetvalue);
    ui->textBrowser_from->verticalScrollBar()->setValue(targetvalue);
}

void filecomparewindow::textBrowser_toScroll()
{
    int targetvalue=ui->textBrowser_to->verticalScrollBar()->value();
    ui->textEdit_all->verticalScrollBar()->setValue(targetvalue);
    ui->textBrowser_insertordelete->verticalScrollBar()->setValue(targetvalue);
    ui->textBrowser_from->verticalScrollBar()->setValue(targetvalue);
}

void filecomparewindow::textBrowser_insertordeleteScroll()
{
    int targetvalue=ui->textBrowser_insertordelete->verticalScrollBar()->value();
    ui->textEdit_all->verticalScrollBar()->setValue(targetvalue);
    ui->textBrowser_to->verticalScrollBar()->setValue(targetvalue);
    ui->textBrowser_from->verticalScrollBar()->setValue(targetvalue);
}

void filecomparewindow::textBrowser_fromScroll()
{
    int targetvalue=ui->textBrowser_from->verticalScrollBar()->value();
    ui->textEdit_all->verticalScrollBar()->setValue(targetvalue);
    ui->textBrowser_to->verticalScrollBar()->setValue(targetvalue);
    ui->textBrowser_insertordelete->verticalScrollBar()->setValue(targetvalue);
}

//清除之前的文本比对结果
void filecomparewindow::SweepAway()
{
    QString empty="";
    ui->textEdit_all->setText(empty);
    ui->textBrowser_from->setText(empty);
    ui->textBrowser_insertordelete->setText(empty);
    ui->textBrowser_to->setText(empty);
}

void filecomparewindow::on_btn_exchange_clicked()
{
    QString strL=ui->comboBox_from->currentText();
    QString strR=ui->comboBox_to->currentText();

    ui->comboBox_from->setCurrentText(strR);
    ui->comboBox_to->setCurrentText(strL);
}

void filecomparewindow::on_btn_confirm_clicked()
{
    this->fromfile=ui->comboBox_from->currentText();
    this->tofile=ui->comboBox_to->currentText();
    SweepAway();
    emit this->showDifference(this,this->fromfile,this->tofile);
}

