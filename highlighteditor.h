#ifndef HIGHLIGHTEDITOR_H
#define HIGHLIGHTEDITOR_H

#include <QMainWindow>
#include<QClipboard>
#include<QPalette>
#include<QFileDialog>
#include<QFile>
#include<QMessageBox>
#include"textfont.h"
#include"palette.h"
#include"myqsyntaxhighlighter.h"
#include"MySmallTools.h"
#include"option.h"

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
    void openFile();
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

    QString FilePath="";
    QString FileName="";
    QString FileType="";//没有保存到'.'
    void InfoRefined(QString &fullstr);
    bool FileTypeCheck(QString &fullstr);

    explicit HighLightEditor(QWidget *parent = nullptr);
    ~HighLightEditor();

    MyQSyntaxHighlighter * Highlighter=nullptr;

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

private:
    Ui::HighLightEditor *ui;
};
#endif // HIGHLIGHTEDITOR_H
