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

    // this->Highlighter=new MyQSyntaxHighlighter(ui->textEdit->document());//使用高亮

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

    // connect(SOUL,&TEXTFONT::FontChange,this,&HighLightEditor::TextFontChange);//连接字体字号改变的函数

    connect(SOUL,&TEXTFONT::BackgroundColorChange,this,&HighLightEditor::BackgroudColorChange);//连接背景色调改变的函数

    // connect(ui->textEdit,&QTextEdit::textChanged,this,&HighLightEditor::lineNumberIndicator);//当文本改变的时候修改行号指示器（要改要移动到multitexteditwindow）

    //同步滚动 同步text edit内容与行号指示器的滚动(要改，要移动到multitexteditwindow)
    // connect(ui->textEdit->verticalScrollBar(),&QScrollBar::valueChanged,this,&HighLightEditor::textEditScroll);
    // connect(ui->textBrowser->verticalScrollBar(),&QScrollBar::valueChanged,this,&HighLightEditor::textBrowserScroll);

    //this->setCentralWidget(ui->widget);
    //this->setCentralWidget(ui->textEdit);
    // ui->textBrowser->setVerticalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
    // QSizePolicy policy = ui->textBrowser->sizePolicy();
    // policy.setHorizontalPolicy(QSizePolicy::Maximum);
    // ui->textBrowser->setSizePolicy(policy);
    // ui->textBrowser->setMinimumWidth(10);//设置行标指示器的宽度
    // ui->textBrowser->setMaximumWidth(50);

    //添加菜单选项
    this->fileMenu=this->menuBar()->addMenu("文件");

    this->projectMenu= this->menuBar()->addMenu("项目");

    this->editMenu=this->menuBar()->addMenu("编辑");

    this->viewMenu=this->menuBar()->addMenu("视图");

    this->toolMenu=this->menuBar()->addMenu("工具");

    //图标栏目
    this->fileToolBar=this->addToolBar("文件");
    //----------------------------------文件栏目------------------------------------//
    QAction * createNewfile=new QAction(QIcon(":/assets/createnewfileicon.png"),"新建文件",fileMenu);
    createNewfile->setShortcut(QKeySequence::New);
    connect(createNewfile,&QAction::triggered,this,&HighLightEditor::createFile);
    fileMenu->addAction(createNewfile);
    fileToolBar->addAction(createNewfile);

    QAction * openfile=new QAction(QIcon(":/assets/addfileicon.png"),"打开文件",fileMenu);
    openfile->setShortcut(QKeySequence::Open);
    connect(openfile,&QAction::triggered,this,&HighLightEditor::openFile);
    fileMenu->addAction(openfile);
    fileToolBar->addAction(openfile);

    //保存文件
    QAction * savefile=new QAction(QIcon(":/assets/saveicon.png"),"保存文件" ,projectMenu);
    savefile->setShortcut(QKeySequence::Save);
    connect(savefile,&QAction::triggered,this,&HighLightEditor::saveFile);
    fileMenu->addAction(savefile);
    fileToolBar->addAction(savefile);

    //另存文件
    QAction *savefileas=new QAction(QIcon(":/assets/othersaveicon.png"),"另存文件",projectMenu);
    savefileas->setShortcut(QKeySequence::SaveAs);
    connect(savefileas,&QAction::triggered,this,&HighLightEditor::saveFileas);
    fileMenu->addAction(savefileas);
    fileToolBar->addAction(savefileas);


    //----------------------------------文键栏目------------------------------------//



    //----------------------------------项目栏目------------------------------------//2025-08-18-project形式?
    //点击这一栏目的按键就是用现有的createnewFile()，openFile()，saveFile()，saveFileas()来处理
    //该栏目的操作

    //新建文件_p
    QAction * createNewProject=new QAction(QIcon(":/assets/createnewfileicon.png"),"新建项目",projectMenu);//会新键一个文件夹出来
    connect(createNewProject,&QAction::triggered,this,&HighLightEditor::createnewProject);
    projectMenu->addAction(createNewProject);

    //打开文件|添加文件_p
    QAction * openfile_p=new QAction(QIcon(":/assets/addfileicon.png"),"打开文件",projectMenu);
    connect(openfile_p,&QAction::triggered,this,&HighLightEditor::openProject);
    projectMenu->addAction(openfile_p);

    //保存文件_p
    QAction * savefile_p=new QAction(QIcon(":/assets/saveicon.png"),"保存文件" ,projectMenu);
    connect(savefile_p,&QAction::triggered,this,&HighLightEditor::saveProject);
    projectMenu->addAction(savefile_p);

    //另存文件_p
    QAction *savefileas_p=new QAction(QIcon(":/assets/othersaveicon.png"),"另存文件",projectMenu);
    connect(savefileas_p,&QAction::triggered,this,&HighLightEditor::saveProjectas);
    projectMenu->addAction(savefileas_p);

    //----------------------------------项目栏目------------------------------------//

    //----------------------------------编辑栏目------------------------------------//

    //查找Find
    QAction * search=new QAction(QIcon(":/assets/searchicon.png"),"查找",editMenu);
    search->setShortcut(QKeySequence::Find);
    connect(search,&QAction::triggered,this,&HighLightEditor::search);
    editMenu->addAction(search);

    //替换Replace
    QAction * replace=new QAction(QIcon(":/assets/replaceicon.png"),"替换",editMenu);
    replace->setShortcut(QKeySequence::Replace);
    connect(replace,&QAction::triggered,this,&HighLightEditor::replace);
    editMenu->addAction(replace);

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

    //工具栏设置图标大小
    fileToolBar->setStyleSheet("QToolBar { icon-size: 48px 48px; }");

    //layout自适应窗口变化
    ui->horizontalLayout->setContentsMargins(5, 5, 5, 5); // 布局边缘留边距
    ui->horizontalLayout->setSpacing(0); // 部件间间距
    ui->centralwidget->setLayout(ui->horizontalLayout);

    //设置splitter
    ui->horizontalLayout->addWidget(this->splitter);
    int totalwidth=this->width();
    int ratioSW=8;
    int ratioTreeview=2;
    int swWidth=(totalwidth*ratioSW)/(ratioSW+ratioTreeview);
    int treeviewWidth=(totalwidth*ratioTreeview)/(ratioSW+ratioTreeview);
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

void HighLightEditor::createnewProject()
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
            QStandardItem * newItem=new QStandardItem(QString(temp.fileName()));
            if(temp.suffix()=="txt")
            {
                TXT->appendRow(newItem);
            }
            else if(temp.suffix()=="NC")
            {
                NC->appendRow(newItem);
            }
            else if(temp.suffix()=="H")
            {
                H->appendRow(newItem);
            }
            else if(temp.suffix()=="MPF")
            {
                MPF->appendRow(newItem);
            }
            this->MTEWsItem.append(newItem);

            multitexteditwindow * mtew=new multitexteditwindow(this);
            this->WidgetIndexMAP[temp.fileName()]=WidgetIndex;
            this->WidgetIndexList.append(this->WidgetIndex);

            QTextStream loadin(&newFile);

            this->MysetEncoding(loadin,temp.suffix());
            //loadin.setEncoding(QStringConverter::System);//设置编码方式

            QString context=loadin.readAll();//读取文件中的内容

            newFile.close();
            mtew->setContent(context);
            ui->sw->addWidget(mtew);
            ui->sw->setCurrentIndex(0);
            this->WidgetIndex++;

            emit SOUL->HighLightStyleChange();//新的标亮方式
            emit SOUL->FontChange();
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
            QStandardItem * newItem=new QStandardItem(QString(temp.fileName()));
            if(temp.suffix()=="txt")
            {
                TXT->appendRow(newItem);
            }
            else if(temp.suffix()=="NC")
            {
                NC->appendRow(newItem);
            }
            else if(temp.suffix()=="H")
            {
                H->appendRow(newItem);
            }
            else if(temp.suffix()=="MPF")
            {
                MPF->appendRow(newItem);
            }
            this->MTEWsItem.append(newItem);

            multitexteditwindow * mtew=new multitexteditwindow(this);
            this->WidgetIndexMAP[temp.fileName()]=WidgetIndex;
            this->WidgetIndexList.append(this->WidgetIndex);

            QTextStream loadin(&ex);

            this->MysetEncoding(loadin,temp.suffix());
            // loadin.setEncoding(QStringConverter::System);//设置编码方式

            QString context=loadin.readAll();//读取文件中的内容

            ex.close();
            mtew->setContent(context);
            ui->sw->addWidget(mtew);
            ui->sw->setCurrentIndex(WidgetIndex);
            this->WidgetIndex++;

            emit SOUL->HighLightStyleChange();//新的标亮方式
            emit SOUL->FontChange();
        }
        return ;
    }
}

//添加多个multitexteditwindow来显示不同文件的内容，在右侧的tree view显示文件名，当点击的时候需要跳转到相应文件页面
void HighLightEditor::openProject()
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

            QStandardItem * newItem=new QStandardItem(QString(temp.fileName()));
            if(temp.suffix()=="txt")
            {
                TXT->appendRow(newItem);
            }
            else if(temp.suffix()=="NC")
            {
                NC->appendRow(newItem);
            }
            else if(temp.suffix()=="H")
            {
                H->appendRow(newItem);
            }
            else if(temp.suffix()=="MPF")
            {
                MPF->appendRow(newItem);
            }
            this->MTEWsItem.append(newItem);

            multitexteditwindow * mtew=new multitexteditwindow(this);
            this->WidgetIndexMAP[temp.fileName()]=WidgetIndex;
            this->WidgetIndexList.append(this->WidgetIndex);
            ui->sw->addWidget(mtew);

            //-----------------------------------常规文件-----------------------------------//

            // QFile fileopen(newFiles[i]);
            // if(!fileopen.open(QIODevice::ReadOnly | QIODevice::Text))
            // {
            //     QMessageBox::information(this,"error",QString("无法打开文件:%1\n%2").arg(newFiles[i]).arg(fileopen.errorString()));
            //     return ;
            // }

            // QTextStream loadin(&fileopen);

            // this->MysetEncoding(loadin,temp.suffix());
            // // loadin.setEncoding(QStringConverter::System);//设置编码方式

            // QString context=loadin.readAll();//读取文件中的内容

            // fileopen.close();
            // mtew->setContent(context);

            //-----------------------------------常规文件-----------------------------------//



            //-------------------------------测试MyFileTools-------------------------------//
            //针对大文件的打开方式

            QString str="";
            mtew->setContent(str);
            MyFileTools LargeFileTool(newSourceFiles[i]);
            LargeFileLoader(mtew , LargeFileTool);
            //-------------------------------测试MyFileTools-------------------------------//

            this->FileExists[temp.fileName()]=true;//表面该文件已经被加入了进来
            WidgetIndex++;

            emit SOUL->HighLightStyleChange();//新的标亮方式
            emit SOUL->FontChange();
        }
    }

    ui->sw->setCurrentIndex(0);
}

void HighLightEditor::saveProject()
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

        QFileInfo temp(SOUL->mAllFiles[i]);
        QTextStream writein(&fileopen);

        this->MysetEncoding(writein,temp.suffix());
        // writein.setEncoding(QStringConverter::System);//设置编码方式

        QWidget *tempwidget=ui->sw->widget(WidgetIndexMAP[temp.fileName()]);
        multitexteditwindow *tempmtew=qobject_cast<multitexteditwindow*>(tempwidget);

        QString text=tempmtew->returnContent();
        qDebug()<<text;

        writein<<text;
        fileopen.close();
    }
}

void HighLightEditor::saveProjectas()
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

        QFileInfo temp(newFile[i]);
        QTextStream writein(&fileopen);

        this->MysetEncoding(writein,temp.suffix());
        // writein.setEncoding(QStringConverter::System);//设置编码方式


        QWidget *tempwidget=ui->sw->widget(WidgetIndexMAP[temp.fileName()]);
        multitexteditwindow *tempmtew=qobject_cast<multitexteditwindow*>(tempwidget);

        QString text=tempmtew->returnContent();
        // qDebug()<<text;

        writein<<text;
        fileopen.close();
    }
}

void HighLightEditor::withdraw()
{
    int currentIndex=ui->sw->currentIndex();
    QWidget * currentwidget=ui->sw->widget(currentIndex);
    multitexteditwindow * currentmultitexteditwindow=qobject_cast<multitexteditwindow*>(currentwidget);
    currentmultitexteditwindow->withdraw();
}

void HighLightEditor::redo()
{
    int currentIndex=ui->sw->currentIndex();
    QWidget * currentwidget=ui->sw->widget(currentIndex);
    multitexteditwindow * currentmultitexteditwindow=qobject_cast<multitexteditwindow*>(currentwidget);
    currentmultitexteditwindow->redo();
}

void HighLightEditor::cut()
{
    int currentIndex=ui->sw->currentIndex();
    QWidget * currentwidget=ui->sw->widget(currentIndex);
    multitexteditwindow * currentmultitexteditwindow=qobject_cast<multitexteditwindow*>(currentwidget);
    currentmultitexteditwindow->cut();
}

void HighLightEditor::copy()
{
    int currentIndex=ui->sw->currentIndex();
    QWidget * currentwidget=ui->sw->widget(currentIndex);
    multitexteditwindow * currentmultitexteditwindow=qobject_cast<multitexteditwindow*>(currentwidget);
    currentmultitexteditwindow->copy();
}

void HighLightEditor::paste()
{
    int currentIndex=ui->sw->currentIndex();
    QWidget * currentwidget=ui->sw->widget(currentIndex);
    multitexteditwindow * currentmultitexteditwindow=qobject_cast<multitexteditwindow*>(currentwidget);
    currentmultitexteditwindow->paste();
}

void HighLightEditor::search()
{
    int currentIndex=ui->sw->currentIndex();
    QWidget * currentwidget=ui->sw->widget(currentIndex);
    multitexteditwindow * currentmultitexteditwindow=qobject_cast<multitexteditwindow*>(currentwidget);
    currentmultitexteditwindow->search();
}

void HighLightEditor::replace()
{
    int currentIndex=ui->sw->currentIndex();
    QWidget * currentwidget=ui->sw->widget(currentIndex);
    multitexteditwindow * currentmultitexteditwindow=qobject_cast<multitexteditwindow*>(currentwidget);
    currentmultitexteditwindow->replace();
}

// void HighLightEditor::withdraw()
// {
//     ui->textEdit->undo();
// }

// void HighLightEditor::redo()
// {
//     ui->textEdit->redo();
// }

// void HighLightEditor::cut()
// {
//     QTextEdit * temptextedit=ui->textEdit;

//     QString selectedtext=temptextedit->textCursor().selectedText();
//     if(selectedtext.size()>0)
//     {
//         clipboard->setText(selectedtext);
//         temptextedit->textCursor().removeSelectedText();
//     }
// }

// void HighLightEditor::copy()
// {
//     QTextEdit * temptextedit=ui->textEdit;

//     QString selectedtext=temptextedit->textCursor().selectedText();
//     if(selectedtext.size()>0)
//     {
//         clipboard->setText(selectedtext);
//     }
// }

// void HighLightEditor::paste()
// {
//     QTextEdit * temptextedit=ui->textEdit;

//     QString text=clipboard->text();
//     if(text.size()>0)
//     {
//         temptextedit->insertPlainText(text);
//     }
// }

// void HighLightEditor::search()
// {

// }

// void HighLightEditor::replace()
// {

// }

void HighLightEditor::optionact()
{
    option * optionwindow_s=new option(this);
    optionwindow_s->setWindowModality(Qt::ApplicationModal);
    optionwindow_s->show();
}

// void HighLightEditor::TextFontChange()
// {
//     // qDebug()<<"here286";
//     //textedit里面要变
//     QFont newFont(SOUL->mFontFamily,SOUL->mFontSize);
//     newFont.setBold(SOUL->mBold);

//     newFont.setItalic(SOUL->mLean);

//     //行标指示器里的也要变
//     ui->textBrowser->setFont(newFont);

//     newFont.setUnderline(SOUL->mUnderline);

//     newFont.setStrikeOut(SOUL->mEliminateline);

//     ui->textEdit->setFont(newFont);
// }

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

QString HighLightEditor::returnFileType(QString &fullstr)
{
    QString Copy=fullstr;
    MyStringReverse(Copy);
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
    return filetype;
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

void HighLightEditor::MysetEncoding(QTextStream &loadin,const QString &suffix)
{
    if(suffix=="MPF")
    {
        loadin.setEncoding(QStringConverter::System);
        return ;
    }
    else if(suffix=="NC")
    {
        loadin.setEncoding(QStringConverter::Utf8);
        return ;
    }
    else if(suffix=="H")
    {
        loadin.setEncoding(QStringConverter::System);
        return ;
    }
    else
    {
        loadin.setEncoding(QStringConverter::Utf8);
        return ;
    }
}

// void HighLightEditor::lineNumberIndicator()
// {
//     QFont font(SOUL->mFontFamily,SOUL->mFontSize);
//     ui->textEdit->setFont(font);

//     QFont bfont(SOUL->mFontFamily,SOUL->mFontSize);
//     ui->textBrowser->setFont(bfont);

//     int lineCount=ui->textEdit->document()->lineCount();
//     //qDebug()<<lineCount;
//     QString text="";
//     for(int i=0;i<lineCount;i++)
//     {
//         text+=QString::number(i+1)+"\n";
//     }
//     ui->textBrowser->setMaximumWidth(25+QString::number(lineCount).length()*8);
//     ui->textBrowser->setText(text);
// }

// void HighLightEditor::textEditScroll()
// {
//     ui->textBrowser->verticalScrollBar()->setValue(ui->textEdit->verticalScrollBar()->value());
// }

// void HighLightEditor::textBrowserScroll()
// {
//     ui->textEdit->verticalScrollBar()->setValue(ui->textBrowser->verticalScrollBar()->value());
// }

void HighLightEditor::createFile()
{
    bool confirm;
    QString fName = QInputDialog::getText(this,"请输入文件名称","请输入文件名称",QLineEdit::Normal,"NewFolder",&confirm);
    if(fName.size()==0 || confirm==false)
    {
        return ;
    }
    else
    {
        bool fType=FileTypeCheck(fName);
        if(fType == false)
        {
            fName+=SOUL->mDefaultFileType;
            if(this->FileExists[fName]==true)
            {
                QMessageBox::information(this,"warning","文件名重复");//检查同一次编辑的时候是否出现相同的文件名
                return ;
            }
        }

        if(SOUL->mDefaultFilePath.size()==0)
        {
            //没有默认路径的情况下
            QDir currentDir=QDir::current();
            QString checkexist=currentDir.filePath(fName);
            if(QFile::exists(checkexist))
            {
                QMessageBox::information(this,"warning","文件名重复");//检查保存位置(当前的工作目录)是否有出现相同的文件名
                return ;
            }
        }
        else
        {
            QDir currentDir;
            bool alreadyexist=currentDir.exists(SOUL->mDefaultFilePath+"/"+fName);
            if(alreadyexist)
            {
                QMessageBox::information(this,"warning","文件名重复");//检查保存位置(当前的工作目录)是否有出现相同的文件名
                return ;
            }
        }

        this->allFileNames.append(fName);

        QString fType_s=this->returnFileType(fName);

        QStandardItem * newItem=new QStandardItem(fName);
        if(fType_s == "txt")
        {
            TXT->appendRow(newItem);
        }
        else if(fType_s == "NC")
        {
            NC->appendRow(newItem);
        }
        else if(fType_s == "H")
        {
            H->appendRow(newItem);
        }
        else if(fType_s == "MPF")
        {
            MPF->appendRow(newItem);
        }
        this->MTEWsItem.append(newItem);

        multitexteditwindow * mtew=new multitexteditwindow(this);
        this->WidgetIndexMAP[fName]=WidgetIndex;
        this->WidgetIndexList.append(this->WidgetIndex);


        ui->sw->addWidget(mtew);
        ui->sw->setCurrentIndex(WidgetIndex);

        this->WidgetIndex++;

        emit SOUL->HighLightStyleChange();//新的标亮方式
        emit SOUL->FontChange();
    }
}

void HighLightEditor::openFile()
{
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

        this->allFileNames.append(temp.fileName());
        this->filename_filepath[temp.fileName()]=newSourceFiles[i];

        QStandardItem * newItem=new QStandardItem(temp.fileName());

        if(temp.suffix()=="txt")
        {
            TXT->appendRow(newItem);
        }
        else if(temp.suffix()=="NC")
        {
            NC->appendRow(newItem);
        }
        else if(temp.suffix()=="H")
        {
            H->appendRow(newItem);
        }
        else if(temp.suffix()=="MPF")
        {
            MPF->appendRow(newItem);
        }
        this->MTEWsItem.append(newItem);

        multitexteditwindow * mtew=new multitexteditwindow(this);
        this->WidgetIndexMAP[temp.fileName()]=WidgetIndex;
        this->WidgetIndexList.append(this->WidgetIndex);
        ui->sw->addWidget(mtew);

        //-----------------------------------常规文件-----------------------------------//

        // QFile fileopen(newSourceFiles[i]);
        // if(!fileopen.open(QIODevice::ReadOnly | QIODevice::Text))
        // {
        //     QMessageBox::information(this,"error",QString("无法打开文件:%1\n%2").arg(newFiles[i]).arg(fileopen.errorString()));
        //     continue;
        // }
        // QTextStream loadin(&fileopen);

        // this->MysetEncoding(loadin,temp.suffix());
        // //loadin.setEncoding(QStringConverter::System);//设置编码方式

        // QString context=loadin.readAll();//读取文件中的内容

        // fileopen.close();
        // mtew->setContent(context);

        //-----------------------------------常规文件-----------------------------------//

        //-------------------------------测试MyFileTools-------------------------------//

        //针对大文件的打开方式

        QString str="";
        mtew->setContent(str);
        MyFileTools LargeFileTool(newSourceFiles[i]);
        LargeFileLoader(mtew , LargeFileTool);
        //-------------------------------测试MyFileTools-------------------------------//

        this->FileExists[temp.fileName()]=true;//表面该文件已经被加入了进来
        WidgetIndex++;

        emit SOUL->HighLightStyleChange();//新的标亮方式
        emit SOUL->FontChange();
    }
}

//打开的文件就是原路保存,新建的文件就是在默认路径下面进行保存或者在当前路径下面保存
void HighLightEditor::saveFile()
{
    for(int i=0;i<this->allFileNames.size();i++)
    {
        if(filename_filepath[allFileNames[i]].size()==0)
        {
            if(SOUL->mDefaultFilePath.size()==0)
            {
                //在当前工作目录下保存
                QFile fileopen(allFileNames[i]);
                if(!fileopen.open(QIODevice::WriteOnly | QIODevice::Text))
                {
                    QMessageBox::information(this,"error",QString("无法打开文件:%1\n%2").arg(allFileNames[i]).arg(fileopen.errorString()));
                    continue;
                }

                QTextStream writein(&fileopen);

                this->MysetEncoding(writein,this->returnFileType(allFileNames[i]));
                // writein.setEncoding(QStringConverter::System);//设置编码方式

                // QFileInfo temp(newFile[i]);
                QWidget *tempwidget=ui->sw->widget(WidgetIndexMAP[allFileNames[i]]);
                multitexteditwindow *tempmtew=qobject_cast<multitexteditwindow*>(tempwidget);

                QString text=tempmtew->returnContent();
                // qDebug()<<text;

                writein<<text;
                fileopen.close();
            }
            else
            {
                //在默认路径下面保存
                QString filep=SOUL->mDefaultFilePath+"/"+allFileNames[i];

                QFile fileopen(filep);
                if(!fileopen.open(QIODevice::WriteOnly | QIODevice::Text))
                {
                    QMessageBox::information(this,"error",QString("无法打开文件:%1\n%2").arg(filep).arg(fileopen.errorString()));
                    continue;
                }

                QTextStream writein(&fileopen);

                this->MysetEncoding(writein,this->returnFileType(filep));
                // writein.setEncoding(QStringConverter::System);//设置编码方式

                // QFileInfo temp(newFile[i]);
                QWidget *tempwidget=ui->sw->widget(WidgetIndexMAP[allFileNames[i]]);
                multitexteditwindow *tempmtew=qobject_cast<multitexteditwindow*>(tempwidget);

                QString text=tempmtew->returnContent();
                // qDebug()<<text;

                writein<<text;
                fileopen.close();

            }
        }
        else
        {
            //在原来的路径下保存
            QFile fileopen(filename_filepath[allFileNames[i]]);

            if(!fileopen.open(QIODevice::WriteOnly | QIODevice::Text))
            {
                qDebug()<<filename_filepath[allFileNames[i]];
                QMessageBox::information(this,"error",QString("无法打开文件:%1\n%2").arg(allFileNames[i]).arg(fileopen.errorString()));
                continue;
            }

            QFileInfo temp(filename_filepath[allFileNames[i]]);
            QTextStream writein(&fileopen);

            this->MysetEncoding(writein,temp.suffix());
            // writein.setEncoding(QStringConverter::System);//设置编码方式

            // QFileInfo temp(newFile[i]);
            QWidget *tempwidget=ui->sw->widget(WidgetIndexMAP[allFileNames[i]]);
            multitexteditwindow *tempmtew=qobject_cast<multitexteditwindow*>(tempwidget);

            QString text=tempmtew->returnContent();
            // qDebug()<<text;

            writein<<text;
            fileopen.close();
        }
    }
}

void HighLightEditor::saveFileas()
{
    QString newLoc=QFileDialog::getExistingDirectory(this,"select a file path");
    if(newLoc.size()==0)
    {
        return ;
    }
    bool confirm;
    QString folderName = QInputDialog::getText(this,"请输入文件夹的名称","请输入文件夹的名称",QLineEdit::Normal,"NewFolder",&confirm);
    if(folderName.size()==0 || confirm==false)
    {
        return ;
    }
    else
    {
        QDir baseDir(newLoc);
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

    QString newPath=newLoc+"/"+folderName+"/";
    // qDebug()<<newPath;
    for(int i=0;i<this->allFileNames.size();i++)
    {
        QString tempfilename=newPath+allFileNames[i];
        QFile fileopen(tempfilename);
        if(!fileopen.open(QIODevice::WriteOnly | QIODevice::Text))
        {
            QMessageBox::information(this,"error",QString("无法打开文件:%1\n%2").arg(tempfilename).arg(fileopen.errorString()));
            continue;
        }

        QFileInfo temp(tempfilename);
        QTextStream writein(&fileopen);

        this->MysetEncoding(writein,temp.suffix());
        // writein.setEncoding(QStringConverter::System);//设置编码方式

        // QFileInfo temp(newFile[i]);
        QWidget *tempwidget=ui->sw->widget(WidgetIndexMAP[allFileNames[i]]);
        multitexteditwindow *tempmtew=qobject_cast<multitexteditwindow*>(tempwidget);

        QString text=tempmtew->returnContent();
        // qDebug()<<text;

        writein<<text;
        fileopen.close();

    }

}

void HighLightEditor::on_treeView_clicked(const QModelIndex &index)
{
    QStandardItem *clickedtarget=this->mModel->itemFromIndex(index);
    for(int i=0;i<this->MTEWsItem.size();i++)
    {
        if(this->MTEWsItem[i]==clickedtarget)
        {
            ui->sw->setCurrentIndex(i);
            break;
        }
    }
}

