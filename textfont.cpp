#include "textfont.h"

TEXTFONT::TEXTFONT(QObject *parent) : QObject(parent)
{
    this->mBold=false;
    this->mLean=false;
    this->mUnderline=false;
    this->mEliminateline=false;
    this->mHighlightstyle=0;
    this->mFontFamily="Consolas";
    this->mFontSize=12;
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

void TEXTFONT::Coverup(const TEXTFONT &OTHER)
{
    this->mBold=OTHER.mBold;
    this->mLean=OTHER.mLean;
    this->mUnderline=OTHER.mUnderline;
    this->mEliminateline=OTHER.mEliminateline;
    this->mHighlightstyle=OTHER.mHighlightstyle;
    this->mFontFamily=OTHER.mFontFamily;
    this->mFontSize=OTHER.mFontSize;
}
