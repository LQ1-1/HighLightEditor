#ifndef CUSTOMTEXTEDIT_H
#define CUSTOMTEXTEDIT_H

#include<QTextEdit>
#include<QKeyEvent>
#include<QRegularExpression>
#include<QObject>
#include<QMessageBox>
#include<QTextBlock>
#include<QTextCursor>
#include<QScrollBar>
#include"MySmallTools.h"
#include"textfont.h"

extern TEXTFONT * SOUL;
extern TEXTFONT NEW_FONT;

class customTextEdit: public QTextEdit
{
    Q_OBJECT
public:
    explicit customTextEdit(QWidget * parent=nullptr);

    void keyPressEvent(QKeyEvent * event)override;

    int getMouseLineNumber();

    int getTotalLineNumber();

    QRegularExpression reg1;
    QRegularExpressionMatch match;
    QRegularExpressionMatch match2;

    QRegularExpression reg2;
    QRegularExpressionMatch match3;

    QRegularExpression reg3;
    QRegularExpressionMatch match4;

    //X的Reg和Y的Reg和Z的Reg分开写分开捕获

    QRegularExpression regx;
    QRegularExpressionMatch matchx;

    QRegularExpression regy;
    QRegularExpressionMatch matchy;

    QRegularExpression regz;
    QRegularExpressionMatch matchz;

    QRegularExpression regr;
    QRegularExpressionMatch matchr;

    QRegularExpression regI;//相对X轴的偏移量
    QRegularExpressionMatch matchI;

    QRegularExpression regJ;//相对Y轴的偏移量
    QRegularExpressionMatch matchJ;

    QRegularExpression regK;//相对Z轴的偏移量
    QRegularExpressionMatch matchK;

    double nX=0;
    double nY=0;
    double nZ=0;

    //测试
    QRegularExpression testregJa;
    QRegularExpressionMatch testmatchJa;
};

#endif // CUSTOMTEXTEDIT_H
