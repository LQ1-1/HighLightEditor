#include "textfont.h"

TEXTFONT::TEXTFONT(QObject *parent) : QObject(parent)
{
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
