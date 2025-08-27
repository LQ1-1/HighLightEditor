#ifndef HIGHLIGHTEDITOR_H
#define HIGHLIGHTEDITOR_H

#include <QMainWindow>
#include<QClipboard>
#include<QPalette>
#include<QPushButton>
#include<QFileDialog>
#include<QFile>
#include<QMessageBox>
#include<QStandardItemModel>
#include<QCloseEvent>
#include<QInputDialog>
#include<QSplitter>
#include"filediff.h"
#include"filecomparewindow.h"
#include"textfont.h"
#include"palette.h"
#include"myqsyntaxhighlighter.h"
#include"MySmallTools.h"
#include"myfiletools.h"
#include"option.h"
#include"multitexteditwindow.h"

extern TEXTFONT * SOUL;
extern TEXTFONT NEW_FONT;

QT_BEGIN_NAMESPACE
namespace Ui {
class HighLightEditor;
}
QT_END_NAMESPACE

class HighLightEditor : public QMainWindow
{
    Q_OBJECT

public:
    bool EMPTY=true;
    bool User_Save=false;
    void closeEvent(QCloseEvent * event)override;
public:
    void BackgroudColorChange();

    //文件
    void createFile();
    void openFile();
    void saveFile();
    void saveFileas();

    //项目
    void createnewProject();
    void openProject();//既是打开也是新批量增加文件
    void saveProject();
    void saveProjectas();

    //编辑
    void withdraw();
    void redo();
    void cut();
    void copy();
    void paste();

    void search();
    void replace();

    //工具
    void filecompareact();
    void optionact();

    void TextRefine(QWidget *Launcher,QString &FileName1,QString &FileName2);

public:
    QClipboard * clipboard;

    MyQSyntaxHighlighter * Highlighter=nullptr;

    QString FilePath="";
    QString FileName="";
    QString FileType="";//没有保存到'.'
    void InfoRefined(QString &fullstr);
    QString FileNameRefined(QString &fullstr);//返回完整文件的名称
    QString returnFileType(QString &fullstr);
    bool FileTypeCheck(QString &fullstr);
    void MysetEncoding(QTextStream &loadin,const QString &suffix);

    explicit HighLightEditor(QWidget *parent = nullptr);
    ~HighLightEditor();

    QSplitter * splitter=nullptr;

    //默认字体是Consolas,字号是12
    // QString mFontFamily="Consolas";
    // int mFontSize=12;

    void MenuTextStyleSheet(QColor &TextColorw,QColor &BackgroundColor);

    //添加菜单选项
    QMenu * fileMenu=nullptr;

    QMenu * projectMenu=nullptr;//project形式？

    QMenu * editMenu=nullptr;

    QMenu * viewMenu=nullptr;

    QMenu * toolMenu=nullptr;

    //图标栏目
    QToolBar * fileToolBar=nullptr;

    //文件



    //多个文件，在窗口右侧添加tree view来实现文件的切换(项目)
    std::unordered_map<QString,bool>FileExists;
    std::unordered_map<QString,int>WidgetIndexMAP;//将文件名于窗口索引挂钩
    std::unordered_map<int,QString>IndexWidgetMAP;//将窗口索引于文件名挂钩
    QStandardItemModel * mModel=nullptr;//根模型
    int WidgetIndex=0;
    QList<QStandardItem*>MTEWsItem;
    QList<int>WidgetIndexList;

    //需要让文件名与路径形成映射
    std::unordered_map<QString,QString>filename_filepath;
    QStringList allFileNames;

    //2025-08-15给添加进来的文件分类: .txt .NC .H .MPF等等
    QStandardItem * TXT=nullptr;
    QStandardItem * NC=nullptr;
    QStandardItem * H=nullptr;
    QStandardItem * MPF=nullptr;//MPF使用ANSI编码方式,直接用系统System的编码

private slots:
    void on_treeView_clicked(const QModelIndex &index);

private:
    Ui::HighLightEditor *ui;
};
#endif // HIGHLIGHTEDITOR_H

