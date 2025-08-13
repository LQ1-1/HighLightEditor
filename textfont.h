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

    bool mBold;
    bool mLean;
    bool mUnderline;
    bool mEliminateline;
    int mHighlightstyle;
    QString mFontFamily;
    int mFontSize;

    void setTextEditText(QTextEdit &textedit,QTextBrowser &textbrowser);

    void Coverup(const TEXTFONT &OTHER);
signals:
    void HighLightStyleChange();

    void FontChange();
};

extern TEXTFONT * SOUL;
extern TEXTFONT NEW_FONT;


#endif // TEXTFONT_H
