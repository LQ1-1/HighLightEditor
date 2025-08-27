#ifndef MULTITEXTEDITWINDOW_H
#define MULTITEXTEDITWINDOW_H

#include <QMainWindow>
#include<QClipboard>
#include<QPalette>
#include<QFileDialog>
#include<QFile>
#include<QScrollBar>
#include"textfont.h"
#include"palette.h"
#include"myqsyntaxhighlighter.h"
#include"MySmallTools.h"
#include"option.h"

extern TEXTFONT * SOUL;
extern TEXTFONT NEW_FONT;

namespace Ui {
class multitexteditwindow;
}

//这样一来就必须要新键一个文件才能写了
class multitexteditwindow : public QWidget
{
    Q_OBJECT

public:
    explicit multitexteditwindow(QWidget *parent = nullptr);
    ~multitexteditwindow();

    QClipboard * clipboard;

    MyQSyntaxHighlighter * Highlighter=nullptr;

    void textEditScroll();
    void textBrowserScroll();
    void TextFontChange();
    void lineNumberIndicator();

    void setContent(QString &content);
    void ContentAppender(const QString &content);
    // void ContentAppenderBuffer();
    QString returnContent();
    QString returnLineNumberContent();

    //编辑
    void withdraw();
    void redo();
    void cut();
    void copy();
    void paste();

    void search();
    void replace();

signals:
    void Appendding(const QString &content);

private:
    Ui::multitexteditwindow *ui;
};

#endif // MULTITEXTEDITWINDOW_H
