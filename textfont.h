#ifndef TEXTFONT_H
#define TEXTFONT_H

//之后需要键一个QSQLite来保存用户的字体设置等等
#include<QString>
#include<QTextEdit>
#include<QTextBrowser>
#include<QTextCursor>
#include<QObject>
#include<QMainWindow>
#include<QStringList>
#include<QList>
#include<QFileInfo>
#include<unordered_map>
#include"MySmallTools.h"

class TEXTFONT:public QObject
{
    Q_OBJECT

public:    
    explicit TEXTFONT(QObject *parent = nullptr);
    ~TEXTFONT();


    //normal1
    std::string mBackgroundColor;//通过ColorMAP来映射成为颜色索引(需要用到map的都是string)
    std::string mMenuBarTextColor;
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
    QStringList mAllFiles;//获取多个文件的绝对路径
    QList<QFileInfo>mAllFilesInfo;//保存这些文件的信息，
    QString mDefaultFileType;
    bool mAutoCompleteFileType;
    QString mDefaultFilePath;//项目路径                每次保存文件的时候都在这个目录下面创建一个新的文件夹
    bool mAutoCompleteLineIndicator;//当按下回车的时候自动添加新的行标
    bool mAutoRotateJudger;//判断能否旋转到
    bool mAutoAddPrecision;//自动给整数添加.0

    void setTextEditText(QTextEdit &textedit,QTextBrowser &textbrowser);

    void CoverupNormal1(const TEXTFONT &OTHER);
    void CoverupFontFamily(const TEXTFONT &OTHER);
    void CoverupNormal2(const TEXTFONT &OTHER);

    void settingsRead();
signals:
    void HighLightStyleChange();

    void FontChange();

    void BackgroundColorChange();
};

extern TEXTFONT * SOUL;
extern TEXTFONT NEW_FONT;

extern std::unordered_map<int,QString>Index_HighLightStyle;

#endif // TEXTFONT_H
