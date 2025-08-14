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


    //normal1
    std::string mBackgroundColor;//通过ColorMAP来映射成为颜色索引(需要用到map的都是string)
    bool mToolBar;

    //fontfamily
    QString mKeywordhighlightStyle;
    bool mBold;
    bool mLean;
    bool mUnderline;
    bool mEliminateline;
    int mHighlightstyle;
    QString mFontFamily;
    int mFontSize;

    //normal2
    QString mDefaultFileType;
    bool mAutoCompleteFileType;
    QString mDefaultFilePath;

    void setTextEditText(QTextEdit &textedit,QTextBrowser &textbrowser);

    void CoverupNormal1(const TEXTFONT &OTHER);
    void CoverupFontFamily(const TEXTFONT &OTHER);
    void CoverupNormal2(const TEXTFONT &OTHER);
signals:
    void HighLightStyleChange();

    void FontChange();

    void BackgroundColorChange();
};

extern TEXTFONT * SOUL;
extern TEXTFONT NEW_FONT;


#endif // TEXTFONT_H
