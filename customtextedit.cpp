#include "customtextedit.h"

customTextEdit::customTextEdit(QWidget * parent):QTextEdit(parent)
{
    this->setLineWrapMode(QTextEdit::NoWrap);
}

void customTextEdit::keyPressEvent(QKeyEvent *event)
{
    int HERE=this->getMouseLineNumber();
    int TOTAL=this->getTotalLineNumber();
    double rate=(double)HERE/(double)TOTAL;

    QScrollBar *temperyscrollobject=this->verticalScrollBar();
    int maximum=temperyscrollobject->maximum();
    int target=maximum*rate;

    // qDebug()<<"************";
    // qDebug()<<"HERE : "<<HERE;
    // qDebug()<<"TOTAL : "<<TOTAL;
    // qDebug()<<"RATE : "<<rate;
    // qDebug()<<"MAXIMUM : "<<maximum;
    // qDebug()<<"TARGET : "<<target;

    // qDebug()<<SOUL->mAutoCompleteLineIndicator;
    if(SOUL->mAutoCompleteLineIndicator==true)
    {
        if(event->key() == Qt::Key_Return || event->key()==Qt::Key_Enter)
        {
            QTextCursor copycursor=textCursor();
            QTextCursor cursor(copycursor);
            cursor.movePosition(QTextCursor::StartOfLine);
            cursor.movePosition(QTextCursor::EndOfLine,QTextCursor::KeepAnchor);
            QString Line1=cursor.selectedText();//选中该行
            QString Line2;
            QTextCursor nextLineCursor(copycursor);
            bool existNextline=nextLineCursor.movePosition(QTextCursor::Down);
            if(existNextline)
            {
                nextLineCursor.movePosition(QTextCursor::StartOfLine);
                nextLineCursor.movePosition(QTextCursor::EndOfLine,QTextCursor::KeepAnchor);
                Line2=nextLineCursor.selectedText();
            }
            else
            {
                Line2=" ";
            }

            QRegularExpression reg("\\bN(\\d+)\\b");
            QRegularExpressionMatch match = reg.match(Line1);
            QRegularExpressionMatch match2 = reg.match(Line2);
            if(match.hasMatch())
            {
                if(match2.hasMatch())
                {
                    int currentNum=match.captured(1).toInt();
                    int nextNum=match2.captured(1).toInt();

                    if(nextNum-currentNum==1)
                    {
                        QTextEdit::keyPressEvent(event);
                        return ;
                    }
                    else if(nextNum-currentNum>1)
                    {
                        QTextEdit::keyPressEvent(event);
                        insertPlainText(QString("N%1").arg(currentNum+1));

                        // temperyscrollobject->update(); // 刷新滚动条
                        // temperyscrollobject->setValue(target);

                        // qDebug()<<temperyscrollobject->maximum();
                        // qDebug()<<temperyscrollobject->value();

                        // ensureCursorVisible();

                        QTextCursor updateCursorLocation=this->textCursor();
                        updateCursorLocation.movePosition(QTextCursor::End);
                        updateCursorLocation.insertText("\n");
                        this->setTextCursor(updateCursorLocation);

                        return ;
                    }
                }
                else
                {
                    int currentNum=match.captured(1).toInt();
                    int nextNum=currentNum+1;
                    QTextEdit::keyPressEvent(event);
                    insertPlainText(QString("N%1").arg(nextNum));

                    // temperyscrollobject->update(); // 刷新滚动条
                    // temperyscrollobject->setValue(target);

                    // qDebug()<<temperyscrollobject->maximum();
                    // qDebug()<<temperyscrollobject->value();

                    //ensureCursorVisible();//需要强制视觉同步，不然就会出现一按回车就会返回页面最顶端

                    QTextCursor updateCursorLocation=this->textCursor();
                    updateCursorLocation.movePosition(QTextCursor::End);
                    updateCursorLocation.insertText("\n");
                    this->setTextCursor(updateCursorLocation);

                    return ;
                }
            }
            else
            {
                QTextEdit::keyPressEvent(event);
                return ;
            }
        }
        else
        {
            QTextEdit::keyPressEvent(event);
            return ;
        }
    }
    else
    {
        QTextEdit::keyPressEvent(event);
        return ;
    }
}

int customTextEdit::getMouseLineNumber()
{
    QPoint mousPos=this->mapFromGlobal(QCursor::pos());
    QTextCursor cursor=this->cursorForPosition(mousPos);
    QTextBlock block=cursor.block();
    return block.blockNumber();
}

int customTextEdit::getTotalLineNumber()
{
    return this->document()->blockCount();
}
