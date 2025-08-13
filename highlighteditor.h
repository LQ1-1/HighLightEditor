#ifndef HIGHLIGHTEDITOR_H
#define HIGHLIGHTEDITOR_H

#include <QMainWindow>
#include<QClipboard>
#include"textfont.h"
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

    QClipboard * clipboard;

    QString FilePath="";
    QString FileName="";
    QString FileType="";//没有保存到'.'
    void InfoRefined(QString &fullstr);
    bool FileTypeCheck(QString &fullstr);

    HighLightEditor(QWidget *parent = nullptr);
    ~HighLightEditor();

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

    MyQSyntaxHighlighter * Highlighter=nullptr;

    //默认字体是Consolas,字号是12
    // QString mFontFamily="Consolas";
    // int mFontSize=12;

private:
    Ui::HighLightEditor *ui;

    void lineNumberIndicator();
    void textEditScroll();
    void textBrowserScroll();
};
#endif // HIGHLIGHTEDITOR_H
