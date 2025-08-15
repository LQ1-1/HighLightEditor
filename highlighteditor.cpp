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

    this->Highlighter=new MyQSyntaxHighlighter(ui->textEdit->document());//使用高亮

    this->splitter=new QSplitter(Qt::Horizontal,this);//使用水平分割器，让stack widget和tree view能够让用户自行拉动
    this->splitter->addWidget(ui->sw);
    this->splitter->addWidget(ui->treeView);

    //删掉StackedWidget自带的那两页
    while(ui->sw->count()>0)
    {
        QWidget* temp=ui->sw->widget(0);
        ui->sw->removeWidget(temp);
        delete temp;
    }

//--------------------------tree view part--------------------------//
    //建立数据模型对象
    this->mModel=new QStandardItemModel(ui->treeView);

    //将数据模型设置到树形控件上
    ui->treeView->setModel(mModel);

    //设置水平表头到平均分
    ui->treeView->header()->setSectionResizeMode(QHeaderView::Stretch);

    //添加空间标题名称
    this->mModel->setHorizontalHeaderLabels(QStringList()<<"文件");//水平表头,不设置的话就会默认是1

    this->TXT=new QStandardItem(QString("TXT"));
    this->H=new QStandardItem(QString("H"));
    this->NC=new QStandardItem(QString("NC"));
    this->MPF=new QStandardItem(QString("MPF"));
    mModel->appendRow(TXT);
    mModel->appendRow(H);
    mModel->appendRow(NC);
    mModel->appendRow(MPF);
//--------------------------tree view part--------------------------//

    connect(SOUL,&TEXTFONT::FontChange,this,&HighLightEditor::TextFontChange);//连接字体字号改变的函数

    connect(SOUL,&TEXTFONT::BackgroundColorChange,this,&HighLightEditor::BackgroudColorChange);//连接背景色调改变的函数

    connect(ui->textEdit,&QTextEdit::textChanged,this,&HighLightEditor::lineNumberIndicator);//当文本改变的时候修改行号指示器（要改要移动到multitexteditwindow）

    //同步滚动 同步text edit内容与行号指示器的滚动(要改，要移动到multitexteditwindow)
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
    //该栏目的操作

    //新建文件
    QAction * createNewFile=new QAction(QIcon(":/assets/createnewfileicon.png"),"新建文件",fileMenu);
    createNewFile->setShortcut(QKeySequence::New);
    connect(createNewFile,&QAction::triggered,this,&HighLightEditor::createnewFile);
    fileMenu->addAction(createNewFile);
    fileToolBar->addAction(createNewFile);

    //打开文件|添加文件
    QAction * openfile=new QAction(QIcon(":/assets/addfileicon.png"),"添加文件",fileMenu);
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

    //设置splitter
    ui->horizontalLayout->addWidget(this->splitter);
    int totalwidth=this->width();
    int ratioSW=8;
    int ratioTreeview=2;
    int swWidth=(totalwidth*ratioSW)/(ratioSW+ratioTreeview);qDebug()<<swWidth;
    int treeviewWidth=(totalwidth*ratioTreeview)/(ratioSW+ratioTreeview);qDebug()<<treeviewWidth;
    this->splitter->setSizes(QList<int>()<<swWidth<<treeviewWidth);
    this->splitter->setMaximumSize(0,150);
    this->splitter->setMaximumSize(1,150);


    //设置背景色调
    QPalette qpw=this->palette();
    qpw.setColor(QPalette::Window,BackgroundColor[ColorMAP[SOUL->mBackgroundColor]]);//默认给黑色
    this->setPalette(qpw);
    this->MenuTextStyleSheet(MenuTextColor[MenuTextColorMAP[SOUL->mMenuBarTextColor]],BackgroundColor[ColorMAP[SOUL->mBackgroundColor]]);//设置默认菜单栏字体颜色为白色

    //默认开启工具栏
    this->fileToolBar->setVisible(SOUL->mToolBar);

    this->WidgetIndex=0;//确保widgetindex的初始值为0;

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

void HighLightEditor::createnewFile()
{
    if(SOUL->mDefaultFilePath.size()==0)//针对第一个创建的第一个文件
    {
        //让用户自己选择一个路径
        QString dirpath=QFileDialog::getExistingDirectory(this,"select a file path");
        // qDebug()<<dirpath;
        if(dirpath.size()==0)
        {
            return ;
        }
        //然后在这个路径下面新建一个文件夹，然后再在这个文件下面创建一个文件
        bool confirm;
        QString folderName = QInputDialog::getText(this,"请输入文件夹的名称","请输入文件夹的名称",QLineEdit::Normal,"NewFolder",&confirm);
        if(folderName.size()==0 || confirm==false)
        {
            return ;
        }
        else
        {
            QDir baseDir(dirpath);
            QString folderPath=baseDir.filePath(folderName);

            if(baseDir.exists(folderName)==false)
            {
                if(!baseDir.mkdir(folderName))
                {
                    QMessageBox::information(this,"error!!!","无法创建该文件夹，请重新检查");
                    return ;
                }
            }
            else
            {
                QMessageBox::information(this,"warning!","该文件夹已经存在，请重新检查");
                return ;
            }

            SOUL->mDefaultFilePath+=dirpath+"/"+folderName;
            // qDebug()<<SOUL->mDefaultFilePath;

            QString fileName=SOUL->mDefaultFilePath+"/"+folderName+SOUL->mDefaultFileType;
            QFile newFile(fileName);
            if(!newFile.open(QIODevice::WriteOnly | QIODevice::Text))
            {
                QMessageBox::information(this,"error",QString("无法打开文件:%1\n%2").arg(fileName).arg(newFile.errorString()));
                return ;
            }

            QFileInfo temp(fileName);
            if(temp.suffix()=="txt")
            {
                QStandardItem * newItem=new QStandardItem(QString(temp.fileName()));
                TXT->appendRow(newItem);
            }
            else if(temp.suffix()=="NC")
            {
                QStandardItem * newItem=new QStandardItem(QString(temp.fileName()));
                NC->appendRow(newItem);
            }
            else if(temp.suffix()=="H")
            {
                QStandardItem * newItem=new QStandardItem(QString(temp.fileName()));
                H->appendRow(newItem);
            }
            else if(temp.suffix()=="MPF")
            {
                QStandardItem * newItem=new QStandardItem(QString(temp.fileName()));
                MPF->appendRow(newItem);
            }

            multitexteditwindow * mtew=new multitexteditwindow(this);

            QTextStream loadin(&newFile);
            loadin.setEncoding(QStringConverter::Utf8);//设置编码方式
            QString context=loadin.readAll();//读取文件中的内容

            newFile.close();
            mtew->setContent(context);
            ui->sw->addWidget(mtew);
            ui->sw->setCurrentIndex(0);
            this->WidgetIndex++;
        }
        return ;
    }
    else
    {
        bool confirm;
        QString fileName = QInputDialog::getText(this,"请输入文件的名称","请输入文件的名称",QLineEdit::Normal,"NewFolder",&confirm);
        if(fileName.size()==0 || confirm==false)
        {
            return ;
        }
        else
        {
            bool typecheck=FileTypeCheck(fileName);
            if(typecheck==false)//缺少类型名
            {
                fileName+=SOUL->mDefaultFileType;
            }

            QFile ex(SOUL->mDefaultFilePath+"/"+fileName);
            if(ex.exists()==true)
            {
                QMessageBox::information(this,"warning!","该文件夹已经存在，请重新检查");
                return ;
            }

            if(!ex.open(QIODevice::WriteOnly | QIODevice::Text))
            {
                QMessageBox::information(this,"error",QString("无法打开文件:%1\n%2").arg(SOUL->mDefaultFilePath+fileName).arg(ex.errorString()));
                return ;
            }

            QFileInfo temp(SOUL->mDefaultFilePath+fileName);
            if(temp.suffix()=="txt")
            {
                QStandardItem * newItem=new QStandardItem(QString(temp.fileName()));
                TXT->appendRow(newItem);
            }
            else if(temp.suffix()=="NC")
            {
                QStandardItem * newItem=new QStandardItem(QString(temp.fileName()));
                NC->appendRow(newItem);
            }
            else if(temp.suffix()=="H")
            {
                QStandardItem * newItem=new QStandardItem(QString(temp.fileName()));
                H->appendRow(newItem);
            }
            else if(temp.suffix()=="MPF")
            {
                QStandardItem * newItem=new QStandardItem(QString(temp.fileName()));
                MPF->appendRow(newItem);
            }

            multitexteditwindow * mtew=new multitexteditwindow(this);

            QTextStream loadin(&ex);
            loadin.setEncoding(QStringConverter::Utf8);//设置编码方式
            QString context=loadin.readAll();//读取文件中的内容

            ex.close();
            mtew->setContent(context);
            ui->sw->addWidget(mtew);
            ui->sw->setCurrentIndex(0);
            this->WidgetIndex++;
        }
        return ;
    }
}

//添加多个multitexteditwindow来显示不同文件的内容，在右侧的tree view显示文件名，当点击的时候需要跳转到相应文件页面
void HighLightEditor::openFile()
{
    if(SOUL->mDefaultFilePath.size()==0)//针对第一个创建的第一个文件
    {
        //让用户自己选择一个路径
        QString dirpath=QFileDialog::getExistingDirectory(this,"select a file path");
        // qDebug()<<dirpath;
        if(dirpath.size()==0)
        {
            return ;
        }
        //然后在这个路径下面新建一个文件夹，然后再在这个文件下面创建一个文件
        bool confirm;
        QString folderName = QInputDialog::getText(this,"请输入文件夹的名称","请输入文件夹的名称",QLineEdit::Normal,"NewFolder",&confirm);
        if(folderName.size()==0 || confirm==false)
        {
            return ;
        }
        else
        {
            QDir baseDir(dirpath);
            QString folderPath=baseDir.filePath(folderName);

            if(baseDir.exists(folderName)==false)
            {
                if(!baseDir.mkdir(folderName))
                {
                    QMessageBox::information(this,"error!!!","无法创建该文件夹，请重新检查");
                    return ;
                }
            }
            else
            {
                QMessageBox::information(this,"warning!","该文件夹已经存在，请重新检查");
                return ;
            }

            SOUL->mDefaultFilePath+=dirpath+"/"+folderName;//创建好了项目文件夹
        }
    }

    QStringList newSourceFiles=QFileDialog::getOpenFileNames(this,"select your files");//新增加的文件
    QStringList newFiles;
    //SOUL->mAllFiles记录该项目里面的全部的文件

    for(int i=0;i<newSourceFiles.size();i++)
    {
        QFileInfo temp(newSourceFiles[i]);
        if(this->FileExists[temp.fileName()]==true)//已经添加过该文件了
        {
            continue;
        }

        QString sourceFilePath(newSourceFiles[i]);//源文件路径

        QString targetFilePath=SOUL->mDefaultFilePath+"/"+FileNameRefined(newSourceFiles[i]);
        qDebug()<<targetFilePath;

        bool copysuccess=QFile::copy(sourceFilePath,targetFilePath);

        if(copysuccess)
        {
            SOUL->mAllFiles<<targetFilePath;
            newFiles<<targetFilePath;
            qDebug()<<temp.fileName()+"添加成功";
        }
        else
        {
            qDebug()<<temp.fileName()+"添加失败";
        }
    }


    for(int i=0;i<newFiles.size();i++)
    {
        QFileInfo temp(newFiles[i]);
        if(this->FileExists[temp.fileName()]==false)//说明该文件还没有被加入进来
        {
            if(temp.suffix()=="txt")
            {
                QStandardItem * newItem=new QStandardItem(QString(temp.fileName()));
                TXT->appendRow(newItem);
            }
            else if(temp.suffix()=="NC")
            {
                QStandardItem * newItem=new QStandardItem(QString(temp.fileName()));
                NC->appendRow(newItem);
            }
            else if(temp.suffix()=="H")
            {
                QStandardItem * newItem=new QStandardItem(QString(temp.fileName()));
                H->appendRow(newItem);
            }
            else if(temp.suffix()=="MPF")
            {
                QStandardItem * newItem=new QStandardItem(QString(temp.fileName()));
                MPF->appendRow(newItem);
            }

            multitexteditwindow * mtew=new multitexteditwindow(this);
            this->WidgetIndexMAP[temp.fileName()]=WidgetIndex;
            ui->sw->addWidget(mtew);

            QFile fileopen(newFiles[i]);
            if(!fileopen.open(QIODevice::ReadOnly | QIODevice::Text))
            {
                QMessageBox::information(this,"error",QString("无法打开文件:%1\n%2").arg(newFiles[i]).arg(fileopen.errorString()));
                return ;
            }

            QTextStream loadin(&fileopen);
            loadin.setEncoding(QStringConverter::Utf8);//设置编码方式
            QString context=loadin.readAll();//读取文件中的内容

            fileopen.close();
            mtew->setContent(context);

            this->FileExists[temp.fileName()]=true;//表面该文件已经被加入了进来
            WidgetIndex++;
        }
    }

    ui->sw->setCurrentIndex(0);
}

void HighLightEditor::saveFile()
{
    for(int i=0;i<SOUL->mAllFiles.size();i++)
    {
        //覆盖掉原来的内容
        qDebug()<<SOUL->mAllFiles[i];
        QFile fileopen(SOUL->mAllFiles[i]);
        if(!fileopen.open(QIODevice::WriteOnly | QIODevice::Text))
        {
            QMessageBox::information(this,"error",QString("无法打开文件:%1\n%2").arg(SOUL->mAllFiles[i]).arg(fileopen.errorString()));
            return ;
        }
        QTextStream writein(&fileopen);
        writein.setEncoding(QStringConverter::Utf8);//设置编码方式

        QFileInfo temp(SOUL->mAllFiles[i]);
        QWidget *tempwidget=ui->sw->widget(WidgetIndexMAP[temp.fileName()]);
        multitexteditwindow *tempmtew=qobject_cast<multitexteditwindow*>(tempwidget);

        QString text=tempmtew->returnContent();
        qDebug()<<text;

        writein<<text;
        fileopen.close();
    }
}

void HighLightEditor::saveFileas()
{
    //让用户自己选择一个路径
    QString dirpath=QFileDialog::getExistingDirectory(this,"select a file path");
    // qDebug()<<dirpath;
    if(dirpath.size()==0)
    {
        return ;
    }
    //然后在这个路径下面新建一个文件夹，然后再在这个文件下面创建一个文件
    bool confirm;
    QString folderName = QInputDialog::getText(this,"请输入文件夹的名称","请输入文件夹的名称",QLineEdit::Normal,"NewFolder",&confirm);
    if(folderName.size()==0 || confirm==false)
    {
        return ;
    }
    else
    {
        QDir baseDir(dirpath);
        QString folderPath=baseDir.filePath(folderName);

        if(baseDir.exists(folderName)==false)
        {
            if(!baseDir.mkdir(folderName))
            {
                QMessageBox::information(this,"error!!!","无法创建该文件夹，请重新检查");
                return ;
            }
        }
        else
        {
            QMessageBox::information(this,"warning!","该文件夹已经存在，请重新检查");
            return ;
        }
    }

    QString newPath=dirpath+"/"+folderName;
    qDebug()<<newPath;

    QStringList newFile;
    for(int i=0;i<SOUL->mAllFiles.size();i++)
    {
        QFileInfo temp(SOUL->mAllFiles[i]);

        QString sourceFilePath(SOUL->mAllFiles[i]);//源文件路径

        QString targetFilePath=newPath+"/"+FileNameRefined(SOUL->mAllFiles[i]);
        qDebug()<<targetFilePath;

        bool copysuccess=QFile::copy(sourceFilePath,targetFilePath);

        if(copysuccess)
        {
            newFile<<targetFilePath;
            qDebug()<<temp.fileName()+"复制成功";
        }
        else
        {
            qDebug()<<temp.fileName()+"复制失败";
        }
    }

    //还要将新修改的文本放进去
    for(int i=0;i<newFile.size();i++)
    {
        QFile fileopen(newFile[i]);
        if(!fileopen.open(QIODevice::WriteOnly | QIODevice::Text))
        {
            QMessageBox::information(this,"error",QString("无法打开文件:%1\n%2").arg(newFile[i]).arg(fileopen.errorString()));
            return ;
        }
        QTextStream writein(&fileopen);
        writein.setEncoding(QStringConverter::Utf8);//设置编码方式

        QFileInfo temp(newFile[i]);
        QWidget *tempwidget=ui->sw->widget(WidgetIndexMAP[temp.fileName()]);
        multitexteditwindow *tempmtew=qobject_cast<multitexteditwindow*>(tempwidget);

        QString text=tempmtew->returnContent();
        qDebug()<<text;

        writein<<text;
        fileopen.close();
    }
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

QString HighLightEditor::FileNameRefined(QString &fullstr)
{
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
    return filename+"."+filetype;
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
