#include "highlighteditor.h"
#include "ui_highlighteditor.h"
#include<QMenuBar>
#include<QToolBar>
#include<QAction>
#include<QDebug>
#include<QTextBlock>
#include<QScrollBar>
#include"option.h"

HighLightEditor::HighLightEditor(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::HighLightEditor)
{
    ui->setupUi(this);

    this->clipboard=QApplication::clipboard();//剪切板

    Highlighter=new MyQSyntaxHighlighter(ui->textEdit->document());//使用高亮

    connect(SOUL,&TEXTFONT::FontChange,this,&HighLightEditor::TextFontChange);

    connect(SOUL,&TEXTFONT::BackgroundColorChange,this,&HighLightEditor::BackgroudColorChange);

    connect(ui->textEdit,&QTextEdit::textChanged,this,&HighLightEditor::lineNumberIndicator);

    //同步滚动
    connect(ui->textEdit->verticalScrollBar(),&QScrollBar::valueChanged,this,&HighLightEditor::textEditScroll);
    connect(ui->textBrowser->verticalScrollBar(),&QScrollBar::valueChanged,this,&HighLightEditor::textBrowserScroll);

    //this->setCentralWidget(ui->widget);
    //this->setCentralWidget(ui->textEdit);
    ui->textBrowser->setVerticalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
    QSizePolicy policy = ui->textBrowser->sizePolicy();
    policy.setHorizontalPolicy(QSizePolicy::Maximum);
    ui->textBrowser->setSizePolicy(policy);
    ui->textBrowser->setMinimumWidth(10);//设置行标指示器的宽度
    ui->textBrowser->setMaximumWidth(50);

    //添加菜单选项
    this->fileMenu= this->menuBar()->addMenu("文件");

    this->editMenu=this->menuBar()->addMenu("编辑");

    this->viewMenu=this->menuBar()->addMenu("视图");

    this->toolMenu=this->menuBar()->addMenu("工具");

    //图标栏目
    this->fileToolBar=this->addToolBar("文件");

    //----------------------------------文件栏目------------------------------------//

    //该栏目的操作（打开文件）
    QAction * openfile=new QAction(QIcon(":/assets/fileicon.png"),"打开文件",fileMenu);
    openfile->setShortcut(QKeySequence::Open);
    connect(openfile,&QAction::triggered,this,&HighLightEditor::openFile);
    fileMenu->addAction(openfile);
    fileToolBar->addAction(openfile);

    //保存文件
    QAction * savefile=new QAction(QIcon(":/assets/saveicon.png"),"保存文件" ,fileMenu);
    savefile->setShortcut(QKeySequence::Save);
    connect(savefile,&QAction::triggered,this,&HighLightEditor::saveFile);
    fileMenu->addAction(savefile);
    fileToolBar->addAction(savefile);

    //另存文件
    QAction *savefileas=new QAction(QIcon(":/assets/othersaveicon.png"),"另存文件",fileMenu);
    savefileas->setShortcut(QKeySequence::SaveAs);
    connect(savefileas,&QAction::triggered,this,&HighLightEditor::saveFileas);
    fileMenu->addAction(savefileas);
    fileToolBar->addAction(savefileas);

    //----------------------------------文件栏目------------------------------------//

    //----------------------------------编辑栏目------------------------------------//
    //撤销
    QAction * withdraw=new QAction(QIcon(":/assets/withdrawicon.png"),"撤销",editMenu);
    withdraw->setShortcut(QKeySequence::Undo);
    connect(withdraw,&QAction::triggered,this,&HighLightEditor::withdraw);
    editMenu->addAction(withdraw);

    //重做
    QAction * redo=new QAction(QIcon(":/assets/redoicon.png"),"重做",editMenu);
    redo->setShortcut(QKeySequence::Redo);
    connect(redo,&QAction::triggered,this,&HighLightEditor::redo);
    editMenu->addAction(redo);

    //剪切
    QAction * cut=new QAction(QIcon(":/assets/cuticon.png"),"剪切",editMenu);
    cut->setShortcut(QKeySequence::Cut);
    connect(cut,&QAction::triggered,this,&HighLightEditor::cut);
    editMenu->addAction(cut);

    //复制
    QAction * copy=new QAction(QIcon(":/assets/copyicon.png"),"复制",editMenu);
    copy->setShortcut(QKeySequence::Copy);
    connect(copy,&QAction::triggered,this,&HighLightEditor::copy);
    editMenu->addAction(copy);

    QAction * paste=new QAction(QIcon(":/assets/pasteicon.png"),"粘贴",editMenu);
    paste->setShortcut(QKeySequence::Paste);
    connect(paste,&QAction::triggered,this,&HighLightEditor::paste);
    editMenu->addAction(paste);

    //----------------------------------编辑栏目------------------------------------//

    //----------------------------------视图栏目------------------------------------//
    //----------------------------------视图栏目------------------------------------//

    //----------------------------------工具栏目------------------------------------//

    QAction * optionact=new QAction(QIcon(":/assets/optionicon.png"),"选项",toolMenu);
    optionact->setShortcut(Qt::Key_O);
    connect(optionact,&QAction::triggered,this,&HighLightEditor::optionact);
    toolMenu->addAction(optionact);
    fileToolBar->addAction(optionact);

    //----------------------------------工具栏目------------------------------------//

    //layout自适应窗口变化
    ui->horizontalLayout->setContentsMargins(5, 5, 5, 5); // 布局边缘留边距
    ui->horizontalLayout->setSpacing(0); // 部件间间距
    ui->centralwidget->setLayout(ui->horizontalLayout);


    QPalette qpw=this->palette();
    qpw.setColor(QPalette::Window,BackgroundColor[ColorMAP[SOUL->mBackgroundColor]]);//默认给黑色
    this->setPalette(qpw);

    this->MenuTextStyleSheet(MenuTextColor[MenuTextColorMAP[SOUL->mMenuBarTextColor]],BackgroundColor[ColorMAP[SOUL->mBackgroundColor]]);//设置默认菜单栏字体颜色为白色

    this->fileToolBar->setVisible(SOUL->mToolBar);

    setAttribute(Qt::WA_DeleteOnClose,true);//窗口关闭时销毁该对象
}

HighLightEditor::~HighLightEditor()
{
    delete ui;
}

void HighLightEditor::MenuTextStyleSheet(QColor &TextColor,QColor &BackgroundColor)
{
    QString menubarstyle=QString
        (
        "QMenuBar::item {color: rgb(%1, %2, %3); }"
        "QMenu::item { color: rgb(%1, %2, %3); }"
        "QMenu { background-color: rgb(%4, %5, %6); }"
        "QMenu::item:selected { background-color: rgb(80,80,80); }"
        ).arg(TextColor.red()).arg(TextColor.green()).arg(TextColor.blue()).arg(BackgroundColor.red()).arg(BackgroundColor.green()).arg(BackgroundColor.blue());
    this->setStyleSheet(menubarstyle);
}

void HighLightEditor::openFile()
{
    QStringList newFiles=QFileDialog::getOpenFileNames(this,"select your files");

    SOUL->mAllFiles+=newFiles;
    for(int i=0;i<SOUL->mAllFiles.size();i++)
    {
        qDebug()<<SOUL->mAllFiles[i];
    }
    for(int i=0;i<SOUL->mAllFiles.size();i++)
    {
        QFileInfo temp(SOUL->mAllFiles[i]);
        SOUL->mAllFilesInfo<<temp;
    }
    for(int i=0;i<SOUL->mAllFilesInfo.size();i++)
    {
        qDebug()<<SOUL->mAllFilesInfo[i].filesystemAbsoluteFilePath()<<" "<<SOUL->mAllFilesInfo[i].fileName()<<" "<<SOUL->mAllFilesInfo[i].suffix();
    }





    //第一版:打开文件
    //获取文件（绝对路径）
    // QString fileName=QFileDialog::getOpenFileName(this,"select a document");
    // qDebug()<<"路径 : "<<fileName;
    // if(fileName.size()>0)
    // {
    //     InfoRefined(fileName);//提取路径信息，文件名，文件类型
    //     // qDebug()<<this->FilePath<<" "<<this->FileName<<" "<<this->FileType;
    // }

    // QFile fileopen(fileName);
    // if(!fileopen.open(QIODevice::ReadOnly | QIODevice::Text))
    // {
    //     QMessageBox::information(this,"error",QString("无法打开文件:%1\n%2").arg(fileName).arg(fileopen.errorString()));
    //     return ;
    // }

    // QTextStream loadin(&fileopen);
    // loadin.setEncoding(QStringConverter::Utf8);//设置编码方式
    // QString context=loadin.readAll();//读取文件中的内容

    // fileopen.close();
    // ui->textEdit->setText(context);

    // QFont font(SOUL->mFontFamily,SOUL->mFontSize);
    // ui->textEdit->setFont(font);

    // QFont bfont(SOUL->mFontFamily,SOUL->mFontSize);
    // ui->textBrowser->setFont(bfont);
}

void HighLightEditor::saveFile()
{





    //第一版:保存文件方式
    // if(this->FilePath.size()==0)
    // {
    //     //没有默认路径就当做Save As
    //     saveFileas();
    // }
    // else
    // {
    //     //覆盖掉原来的内容
    //     QFile fileopen(this->FilePath);
    //     if(!fileopen.open(QIODevice::WriteOnly | QIODevice::Text))
    //     {
    //         QMessageBox::information(this,"error",QString("无法打开文件:%1\n%2").arg(this->FilePath).arg(fileopen.errorString()));
    //         return ;
    //     }

    //     QTextStream writein(&fileopen);
    //     writein.setEncoding(QStringConverter::Utf8);//设置编码方式
    //     QString text=ui->textEdit->toPlainText();

    //     writein<<text;
    //     fileopen.close();
    // }
}

void HighLightEditor::saveFileas()
{










    //第一版:保存文件
    // QString filename=QFileDialog::getSaveFileName(this,"select a path","text");
    // bool TypeExist=FileTypeCheck(filename);
    // if(TypeExist==false)
    // {
    //     if(this->FileType.size()==0)
    //     {
    //         if(SOUL->mAutoCompleteFileType==true)
    //         {
    //             // filename+=".txt";
    //             filename+=SOUL->mDefaultFileType;
    //         }
    //         else
    //         {
    //             QMessageBox::information(this,"","请指定文件类型");
    //             return ;
    //         }
    //     }
    //     else
    //     {
    //         filename+=+"."+this->FileType;
    //     }
    // }

    // QFile fileopen(filename);
    // if(!fileopen.open(QIODevice::WriteOnly | QIODevice::Text))
    // {
    //     QMessageBox::information(this,"error",QString("无法打开文件:%1\n%2").arg(filename).arg(fileopen.errorString()));
    //     return ;
    // }

    // QTextStream writein(&fileopen);
    // writein.setEncoding(QStringConverter::Utf8);//设置编码方式
    // QString text=ui->textEdit->toPlainText();

    // writein<<text;
    // fileopen.close();
}

void HighLightEditor::withdraw()
{
    ui->textEdit->undo();
}

void HighLightEditor::redo()
{
    ui->textEdit->redo();
}

void HighLightEditor::cut()
{
    QTextEdit * temptextedit=ui->textEdit;

    QString selectedtext=temptextedit->textCursor().selectedText();
    if(selectedtext.size()>0)
    {
        clipboard->setText(selectedtext);
        temptextedit->textCursor().removeSelectedText();
    }
}

void HighLightEditor::copy()
{
    QTextEdit * temptextedit=ui->textEdit;

    QString selectedtext=temptextedit->textCursor().selectedText();
    if(selectedtext.size()>0)
    {
        clipboard->setText(selectedtext);
    }
}

void HighLightEditor::paste()
{
    QTextEdit * temptextedit=ui->textEdit;

    QString text=clipboard->text();
    if(text.size()>0)
    {
        temptextedit->insertPlainText(text);
    }
}

void HighLightEditor::optionact()
{
    option * optionwindow_s=new option(this);
    optionwindow_s->setWindowModality(Qt::ApplicationModal);
    optionwindow_s->show();
}

void HighLightEditor::TextFontChange()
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

void HighLightEditor::BackgroudColorChange()
{
    this->MenuTextStyleSheet(MenuTextColor[MenuTextColorMAP[SOUL->mMenuBarTextColor]],BackgroundColor[ColorMAP[SOUL->mBackgroundColor]]);

    QPalette qpw=this->palette();
    qpw.setColor(QPalette::Window,BackgroundColor[ColorMAP[SOUL->mBackgroundColor]]);
    this->setPalette(qpw);

    this->fileToolBar->setVisible(SOUL->mToolBar);
}

void HighLightEditor::InfoRefined(QString &fullstr)
{
    this->FilePath=fullstr;

    QString Copy=fullstr;
    MyStringReverse(Copy);

    // qDebug()<<"Copy : "<<Copy;

    QString filetype="";
    QString filename="";

    bool transfer=false;
    for(int i=0;i<Copy.size();i++)
    {
        if(Copy[i]=='.')
        {
            transfer=true;
            continue;
        }
        if(Copy[i]=='/')
        {
            break;
        }

        if(transfer==false)
        {
            filetype+=Copy[i];
            continue;
        }
        if(transfer==true)
        {
            filename+=Copy[i];
            continue;
        }
    }

    MyStringReverse(filetype);
    MyStringReverse(filename);
    this->FileName=filename;
    this->FileType=filetype;

}

bool HighLightEditor::FileTypeCheck(QString &fullstr)
{
    QString Copy=fullstr;
    MyStringReverse(Copy);

    QString file="";
    for(int i=0;i<Copy.size();i++)
    {
        if(Copy[i]=='/')
        {
            break;
        }
        else
        {
            file+=Copy[i];
        }
    }

    int p=file.indexOf('.');
    if(p<0)
    {
        return false;
    }
    else
    {
        return true;
    }
}

void HighLightEditor::lineNumberIndicator()
{
    QFont font(SOUL->mFontFamily,SOUL->mFontSize);
    ui->textEdit->setFont(font);

    QFont bfont(SOUL->mFontFamily,SOUL->mFontSize);
    ui->textBrowser->setFont(bfont);

    int lineCount=ui->textEdit->document()->lineCount();
    //qDebug()<<lineCount;
    QString text="";
    for(int i=0;i<lineCount;i++)
    {
        text+=QString::number(i+1)+"\n";
    }
    ui->textBrowser->setMaximumWidth(25+QString::number(lineCount).length()*8);
    ui->textBrowser->setText(text);
}

void HighLightEditor::textEditScroll()
{
    ui->textBrowser->verticalScrollBar()->setValue(ui->textEdit->verticalScrollBar()->value());
}

void HighLightEditor::textBrowserScroll()
{
    ui->textEdit->verticalScrollBar()->setValue(ui->textBrowser->verticalScrollBar()->value());
}
