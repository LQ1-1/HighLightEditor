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

    QRegularExpression reg3;//匹配G2或者G3
    QRegularExpressionMatch match4;

    //X的Reg和Y的Reg和Z的Reg分开写分开捕获
    //G2G3所在的行的参数信息
    QRegularExpression regGX;
    QRegularExpressionMatch matchGX;

    QRegularExpression regGY;
    QRegularExpressionMatch matchGY;

    QRegularExpression regGZ;
    QRegularExpressionMatch matchGZ;

    QRegularExpression regGR;
    QRegularExpressionMatch matchGR;

    QRegularExpression regGI;
    QRegularExpressionMatch matchGI;

    QRegularExpression regGJ;
    QRegularExpressionMatch matchGJ;

    QRegularExpression regGK;
    QRegularExpressionMatch matchGK;

    //获取旋转前的刀具所在的位置信息
    QRegularExpression regX;
    QRegularExpressionMatch matchX;

    QRegularExpression regY;
    QRegularExpressionMatch matchY;

    QRegularExpression regZ;
    QRegularExpressionMatch matchZ;


    //测试
    // QRegularExpression testregJa;
    // QRegularExpressionMatch testmatchJa;
};

#endif // CUSTOMTEXTEDIT_H
