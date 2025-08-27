#include "multitexteditwindow.h"
#include "ui_multitexteditwindow.h"

multitexteditwindow::multitexteditwindow(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::multitexteditwindow)
{
    ui->setupUi(this);

    this->clipboard=QApplication::clipboard();//剪切板
    this->Highlighter=new MyQSyntaxHighlighter(ui->textEdit->document());//使用高亮
    //同步滚动 同步text edit内容与行号指示器的滚动(要改，要移动到multitexteditwindow)
    connect(ui->textEdit->verticalScrollBar(),&QScrollBar::valueChanged,this,&multitexteditwindow::textEditScroll);
    connect(ui->textBrowser->verticalScrollBar(),&QScrollBar::valueChanged,this,&multitexteditwindow::textBrowserScroll);

    connect(SOUL,&TEXTFONT::FontChange,this,&multitexteditwindow::TextFontChange);//连接字体字号改变的函数

    connect(ui->textEdit,&QTextEdit::textChanged,this,&multitexteditwindow::lineNumberIndicator);//当文本改变的时候修改行号指示器（要改要移动到multitexteditwindow）

    connect(this,&multitexteditwindow::Appendding,this,&multitexteditwindow::ContentAppender,Qt::QueuedConnection);

    ui->textBrowser->setVerticalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
    ui->textBrowser->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
    QSizePolicy policy = ui->textBrowser->sizePolicy();
    policy.setHorizontalPolicy(QSizePolicy::Maximum);
    ui->textBrowser->setSizePolicy(policy);
    ui->textBrowser->setMinimumWidth(10);//设置行标指示器的宽度
    ui->textBrowser->setMaximumWidth(50);

    ui->horizontalLayout->setContentsMargins(0, 0, 0, 0); // 布局边缘留边距
    ui->horizontalLayout->setSpacing(0); // 部件间间距
    setLayout(ui->horizontalLayout);
}

multitexteditwindow::~multitexteditwindow()
{
    delete ui;
}

void multitexteditwindow::textEditScroll()
{
    ui->textBrowser->verticalScrollBar()->setValue(ui->textEdit->verticalScrollBar()->value());
}

void multitexteditwindow::textBrowserScroll()
{
    ui->textEdit->verticalScrollBar()->setValue(ui->textBrowser->verticalScrollBar()->value());
}

void multitexteditwindow::TextFontChange()
{
    // qDebug()<<"here286";
    //textedit里面要变
    QFont newFont(SOUL->mFontFamily,SOUL->mFontSize);
    newFont.setBold(SOUL->mBold);

    newFont.setItalic(SOUL->mLean);

    //行标指示器里的也要变
    ui->textBrowser->setFont(newFont);

    newFont.setUnderline(SOUL->mUnderline);

    newFont.setStrikeOut(SOUL->mEliminateline);

    ui->textEdit->setFont(newFont);
}

void multitexteditwindow::lineNumberIndicator()
{
    QFont font(SOUL->mFontFamily,SOUL->mFontSize);
    ui->textEdit->setFont(font);

    QFont bfont(SOUL->mFontFamily,SOUL->mFontSize);
    ui->textBrowser->setFont(bfont);

    int lineCount=ui->textEdit->document()->lineCount();
    QString text="";
    for(int i=0;i<lineCount;i++)
    {
        text+=QString::number(i+1)+"\n";
    }
    ui->textBrowser->setMaximumWidth(25+QString::number(lineCount).length()*8);
    ui->textBrowser->setText(text);
}

void multitexteditwindow::setContent(QString &content)
{
    ui->textEdit->setText(content);

    QFont font(SOUL->mFontFamily,SOUL->mFontSize);
    ui->textEdit->setFont(font);

    QFont bfont(SOUL->mFontFamily,SOUL->mFontSize);
    ui->textBrowser->setFont(bfont);
}

void multitexteditwindow::ContentAppender(const QString &content)
{
    ui->textEdit->append(content);
}

QString multitexteditwindow::returnContent()
{
    QString text=ui->textEdit->toPlainText();
    return text;
}

QString multitexteditwindow::returnLineNumberContent()
{
    QString text=ui->textBrowser->toPlainText();
    return text;
}

void multitexteditwindow::withdraw()
{
    ui->textEdit->undo();
}

void multitexteditwindow::redo()
{
    ui->textEdit->redo();
}

void multitexteditwindow::cut()
{
    QTextEdit * temptextedit=ui->textEdit;

    QString selectedtext=temptextedit->textCursor().selectedText();
    if(selectedtext.size()>0)
    {
        clipboard->setText(selectedtext);
        temptextedit->textCursor().removeSelectedText();
    }
}

void multitexteditwindow::copy()
{
    QTextEdit * temptextedit=ui->textEdit;

    QString selectedtext=temptextedit->textCursor().selectedText();
    if(selectedtext.size()>0)
    {
        clipboard->setText(selectedtext);
    }
}

void multitexteditwindow::paste()
{
    QTextEdit * temptextedit=ui->textEdit;

    QString text=clipboard->text();
    if(text.size()>0)
    {
        temptextedit->insertPlainText(text);
    }
}

void multitexteditwindow::search()
{

}

void multitexteditwindow::replace()
{

}
