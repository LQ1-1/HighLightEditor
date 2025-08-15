#ifndef HIGHLIGHTEDITOR_H
#define HIGHLIGHTEDITOR_H

#include <QMainWindow>
#include<QClipboard>
#include<QPalette>
#include<QFileDialog>
#include<QFile>
#include<QMessageBox>
#include<QStandardItemModel>
#include<QInputDialog>
#include<QSplitter>
#include"textfont.h"
#include"palette.h"
#include"myqsyntaxhighlighter.h"
#include"MySmallTools.h"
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
    void TextFontChange();
    void BackgroudColorChange();
    void lineNumberIndicator();
    void textEditScroll();
    void textBrowserScroll();
    //文件
    void createnewFile();
    void openFile();//既是打开也是新批量增加文件
    void saveFile();
    void saveFileas();

    //编辑
    void withdraw();
    void redo();
    void cut();
    void copy();
    void paste();

    void optionact();

public:
    QClipboard * clipboard;

    MyQSyntaxHighlighter * Highlighter=nullptr;

    QString FilePath="";
    QString FileName="";
    QString FileType="";//没有保存到'.'
    void InfoRefined(QString &fullstr);
    QString FileNameRefined(QString &fullstr);
    bool FileTypeCheck(QString &fullstr);

    explicit HighLightEditor(QWidget *parent = nullptr);
    ~HighLightEditor();

    QSplitter * splitter=nullptr;

    //默认字体是Consolas,字号是12
    // QString mFontFamily="Consolas";
    // int mFontSize=12;

    void MenuTextStyleSheet(QColor &TextColorw,QColor &BackgroundColor);

    //添加菜单选项
    QMenu * fileMenu=nullptr;

    QMenu * editMenu=nullptr;

    QMenu * viewMenu=nullptr;

    QMenu * toolMenu=nullptr;

    //图标栏目
    QToolBar * fileToolBar=nullptr;

    //多个文件，在窗口右侧添加tree view来实现文件的切换
    std::unordered_map<QString,bool>FileExists;
    std::unordered_map<QString,int>WidgetIndexMAP;
    QStandardItemModel * mModel=nullptr;
    int WidgetIndex=0;

    //2025-08-15给添加进来的文件分类: .txt .NC .H .MPF等等
    QStandardItem * TXT=nullptr;
    QStandardItem * NC=nullptr;
    QStandardItem * H=nullptr;
    QStandardItem * MPF=nullptr;
private:
    Ui::HighLightEditor *ui;
};
#endif // HIGHLIGHTEDITOR_H

