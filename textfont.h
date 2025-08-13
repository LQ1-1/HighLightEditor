#ifndef TEXTFONT_H
#define TEXTFONT_H

//之后需要键一个QSQLite来保存用户的字体设置等等
#include<QString>
#include<QTextEdit>
#include<QTextBrowser>
#include<QTextCursor>
#include <QObject>
#include<QMainWindow>

class TEXTFONT:public QObject
{
    Q_OBJECT

public:    
    explicit TEXTFONT(QObject *parent = nullptr);
    ~TEXTFONT();

    int mHighlightstyle;
    QString mFontFamily;
    int mFontSize;

    void setTextEditText(QTextEdit &textedit,QTextBrowser &textbrowser);
signals:
    void HighLightStyleChange();
};

extern TEXTFONT * SOUL;


#endif // TEXTFONT_H
