#ifndef CUSTOMTEXTEDIT_H
#define CUSTOMTEXTEDIT_H

#include<QTextEdit>
#include<QKeyEvent>
#include<QRegularExpression>
#include<QObject>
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
};

#endif // CUSTOMTEXTEDIT_H
