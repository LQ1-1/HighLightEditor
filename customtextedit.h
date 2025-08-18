#ifndef CUSTOMTEXTEDIT_H
#define CUSTOMTEXTEDIT_H

#include<QTextEdit>
#include<QKeyEvent>
#include<QRegularExpression>
#include<QObject>
#include<QTextBlock>
#include<QTextCursor>
#include<QScrollBar>

class customTextEdit: public QTextEdit
{
    Q_OBJECT
public:
    explicit customTextEdit(QWidget * parent=nullptr);

    void keyPressEvent(QKeyEvent * event)override;

    int getMouseLineNumber();

    int getTotalLineNumber();
};

#endif // CUSTOMTEXTEDIT_H
