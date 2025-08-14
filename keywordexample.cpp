#include "keywordexample.h"
#include "ui_keywordexample.h"

keywordexample::keywordexample(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::keywordexample)
{
    ui->setupUi(this);
}

keywordexample::~keywordexample()
{
    delete ui;
}

//数字，字符串，TOOL ，X,Y，Z，G0,G1,G2,G3  G代码，F代码，M代码
void keywordexample::paintEvent(QPaintEvent *event)
{
    int startx=10;
    int starty=20;
    int h=NEW_FONT.mFontSize*96/72;

    QString str="'";
    QPainter painter(this);
    painter.setRenderHint(QPainter::TextAntialiasing);

    QFont examplefont(NEW_FONT.mFontFamily,NEW_FONT.mFontSize);
    examplefont.setBold(NEW_FONT.mBold);
    examplefont.setItalic(NEW_FONT.mLean);
    examplefont.setUnderline(NEW_FONT.mUnderline);
    examplefont.setStrikeOut(NEW_FONT.mEliminateline);

    painter.setFont(examplefont);

    painter.setPen(Palette[NEW_FONT.mHighlightstyle][MAP["NUM"]]);
    painter.drawText(startx,starty,"12345");

    painter.setPen(Palette[NEW_FONT.mHighlightstyle][MAP["STRING"]]);
    painter.drawText(startx,starty+h*1,str+"ABCDabcd"+str);

    painter.setPen(Palette[NEW_FONT.mHighlightstyle][MAP["TOOL"]]);
    painter.drawText(startx,starty+h*2,"TOOL");

    painter.setPen(Palette[NEW_FONT.mHighlightstyle][MAP["X"]]);
    painter.drawText(startx,starty+h*3,"X");
    painter.setPen(Palette[NEW_FONT.mHighlightstyle][MAP["XP"]]);
    painter.drawText(startx+h,starty+h*3,"100");

    painter.setPen(Palette[NEW_FONT.mHighlightstyle][MAP["Y"]]);
    painter.drawText(startx,starty+h*4,"Y");
    painter.setPen(Palette[NEW_FONT.mHighlightstyle][MAP["YP"]]);
    painter.drawText(startx+h,starty+h*4,"100");

    painter.setPen(Palette[NEW_FONT.mHighlightstyle][MAP["Z"]]);
    painter.drawText(startx,starty+h*5,"Z");
    painter.setPen(Palette[NEW_FONT.mHighlightstyle][MAP["ZP"]]);
    painter.drawText(startx+h,starty+h*5,"100");

    painter.setPen(Palette[NEW_FONT.mHighlightstyle][MAP["A"]]);
    painter.drawText(startx,starty+h*6,"A");
    painter.setPen(Palette[NEW_FONT.mHighlightstyle][MAP["AP"]]);
    painter.drawText(startx+h,starty+h*6,"100");

    painter.setPen(Palette[NEW_FONT.mHighlightstyle][MAP["B"]]);
    painter.drawText(startx,starty+h*7,"B");
    painter.setPen(Palette[NEW_FONT.mHighlightstyle][MAP["BP"]]);
    painter.drawText(startx+h,starty+h*7,"100");

    painter.setPen(Palette[NEW_FONT.mHighlightstyle][MAP["C"]]);
    painter.drawText(startx,starty+h*8,"C");
    painter.setPen(Palette[NEW_FONT.mHighlightstyle][MAP["CP"]]);
    painter.drawText(startx+h,starty+h*8,"100");

    painter.setPen(Palette[NEW_FONT.mHighlightstyle][MAP["G0"]]);
    painter.drawText(startx,starty+h*9,"G0");

    painter.setPen(Palette[NEW_FONT.mHighlightstyle][MAP["G1"]]);
    painter.drawText(startx,starty+h*10,"G1");

    painter.setPen(Palette[NEW_FONT.mHighlightstyle][MAP["G2"]]);
    painter.drawText(startx,starty+h*11,"G2");

    painter.setPen(Palette[NEW_FONT.mHighlightstyle][MAP["G3"]]);
    painter.drawText(startx,starty+h*12,"G3");

    painter.setPen(Palette[NEW_FONT.mHighlightstyle][MAP["GT"]]);
    painter.drawText(startx,starty+h*13,"GXX");

    painter.setPen(Palette[NEW_FONT.mHighlightstyle][MAP["FT"]]);
    painter.drawText(startx,starty+h*14,"FXX");

    painter.setPen(Palette[NEW_FONT.mHighlightstyle][MAP["MT"]]);
    painter.drawText(startx,starty+h*15,"MXX");


}
