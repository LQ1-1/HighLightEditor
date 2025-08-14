#include "fontexample.h"
#include "ui_fontexample.h"

fontexample::fontexample(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::fontexample)
{
    ui->setupUi(this);
}

fontexample::~fontexample()
{
    delete ui;
}

void fontexample::fontexample::paintEvent(QPaintEvent *event)
{
    int startx=10;
    int starty=20;

    QPainter painter(this);
    painter.setRenderHint(QPainter::TextAntialiasing);

    QFont examplefont(NEW_FONT.mFontFamily,NEW_FONT.mFontSize);
    examplefont.setBold(NEW_FONT.mBold);
    examplefont.setItalic(NEW_FONT.mLean);
    examplefont.setUnderline(NEW_FONT.mUnderline);
    examplefont.setStrikeOut(NEW_FONT.mEliminateline);
    painter.setFont(examplefont);
    painter.drawText(startx,starty,"Text Example 文本样例");
}
