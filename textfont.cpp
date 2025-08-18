#include "textfont.h"

TEXTFONT::TEXTFONT(QObject *parent) : QObject(parent)
{
    //normal1的部分
    this->mBackgroundColor="黑色";
    this->mMenuBarTextColor="白色";
    this->mToolBar=false;

    //字体字号的部分
    this->mKeywordhighlightStyle="STYLE1";
    this->mBold=false;
    this->mLean=false;
    this->mUnderline=false;
    this->mEliminateline=false;
    this->mHighlightstyle=0;
    this->mFontFamily="Consolas";
    this->mFontSize=12;

    //normal2的部分
    this->mDefaultFileType=".txt";
    this->mAutoCompleteFileType=true;
    this->mDefaultFilePath="";                      //路径为空，会要求选择路径
    this->mAutoCompleteLineIndicator=true;
    this->mAutoRotateJudger=true;
}

TEXTFONT::~TEXTFONT()
{

}

void TEXTFONT::setTextEditText(QTextEdit &textedit,QTextBrowser &textbrowser)
{
    //给已经在textedit里面的文本设置字体，字号等等

    QFont font(this->mFontFamily,mFontSize);
    textedit.setFont(font);
    textbrowser.setFont(font);
}

void TEXTFONT::CoverupNormal1(const TEXTFONT &OTHER)
{
    //影响背景颜色和工具条，这部分内容需要改完马上就生效
    //normal1的部分
    this->mBackgroundColor=OTHER.mBackgroundColor;
    this->mMenuBarTextColor=OTHER.mMenuBarTextColor;
    this->mToolBar=OTHER.mToolBar;
}

void TEXTFONT::CoverupFontFamily(const TEXTFONT &OTHER)
{
    //影响字体，这部分内容需要改完马上就生效
    //字体字号的部分
    this->mKeywordhighlightStyle=OTHER.mKeywordhighlightStyle;
    this->mBold=OTHER.mBold;
    this->mLean=OTHER.mLean;
    this->mUnderline=OTHER.mUnderline;
    this->mEliminateline=OTHER.mEliminateline;
    this->mHighlightstyle=OTHER.mHighlightstyle;
    this->mFontFamily=OTHER.mFontFamily;
    this->mFontSize=OTHER.mFontSize;
}

void TEXTFONT::CoverupNormal2(const TEXTFONT &OTHER)
{
    //影响路径，这部分内容只会在点击保存或者另存为的时候发挥作用(不是改完马上发挥作用)
    //normal2的部分
    this->mDefaultFileType=OTHER.mDefaultFileType;
    this->mAutoCompleteFileType=OTHER.mAutoCompleteFileType;
    this->mDefaultFilePath=OTHER.mDefaultFilePath;                      //路径为空，会要求选择路径
}
