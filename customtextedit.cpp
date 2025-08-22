#include "customtextedit.h"

customTextEdit::customTextEdit(QWidget * parent):QTextEdit(parent)
{
    this->setLineWrapMode(QTextEdit::NoWrap);

    this->reg1.setPattern("\\bN(\\d+)\\b");
    this->reg2.setPattern("(\\b[XYZABC])(\\d+)(\\b)");
    this->reg3.setPattern("\\b(G2|G3)\\b");\

    //捕获XYZ坐标
    this->regx.setPattern("X([+-]?\\d+\\.?\\d*)");
    this->regy.setPattern("Y([+-]?\\d+\\.?\\d*)");
    this->regz.setPattern("Z([+-]?\\d+\\.?\\d*)");

    //捕获R
    this->regr.setPattern("R([+-]?\\d+\\.?\\d*)");

    //捕获IJK偏移值
    this->regI.setPattern("I([+-]?\\d+\\.?\\d*)");
    this->regJ.setPattern("J([+-]?\\d+\\.?\\d*)");
    this->regK.setPattern("K([+-]?\\d+\\.?\\d*)");

    //测试
    this->testregJa.setPattern(".*(Ja([+-]?\\d+\\.?\\d*))");
    this->testregJa.setPatternOptions(QRegularExpression::DotMatchesEverythingOption);
}

void customTextEdit::keyPressEvent(QKeyEvent *event)
{
    int HERE=this->getMouseLineNumber();
    int TOTAL=this->getTotalLineNumber();
    double rate=(double)HERE/(double)TOTAL;

    QScrollBar *temperyscrollobject=this->verticalScrollBar();
    int maximum=temperyscrollobject->maximum();
    int target=maximum*rate;

    // qDebug()<<"************";qDebug()<<"HERE : "<<HERE;qDebug()<<"TOTAL : "<<TOTAL;qDebug()<<"RATE : "<<rate;qDebug()<<"MAXIMUM : "<<maximum;qDebug()<<"TARGET : "<<target;qDebug()<<SOUL->mAutoCompleteLineIndicator;
    qDebug()<<"now("<<this->nX<<","<<this->nY<<","<<this->nZ<<")";

    if(event->key() == Qt::Key_Return || event->key()==Qt::Key_Enter)
    {
        if(SOUL->mAutoRotateJudger==true)
        {
            double tR=0,tX=this->nX,tY=this->nY,tZ=this->nZ;//目标坐标
            double i=0,j=0,k=0;
            double cX=0,cY=0,cZ=0;//圆心坐标(使用I,J,K的方式)

            QTextCursor copycursor=textCursor();
            QTextCursor cursor=copycursor;
            cursor.movePosition(QTextCursor::StartOfLine);
            cursor.movePosition(QTextCursor::EndOfLine,QTextCursor::KeepAnchor);
            QString Line1=cursor.selectedText();//选中该行

            //第一版旋转合法判断
            match4=reg3.match(Line1);
            if(match4.hasMatch())//找到了G2或者G3的指令,旋转完成之后更新XYZ的坐标
            {
                matchr=regr.match(Line1);
                if(matchr.hasMatch())//匹配R 没有就查找IJK
                {
                    QString Radium=matchr.captured(1);
                    if(Radium.size()==0)//没有输入半径
                    {
                        QMessageBox::information(this,"warning","警告 : 半径为空");
                        return ;
                    }

                    tR=Radium.toDouble();//输入R的方式获取半径
                    if(tR<0)//半径不合法
                    {
                        QMessageBox::information(this,"warning","警告 : 半径为负数");
                        return ;
                    }
                }
                else//匹配I,J,K
                {
                    matchI=regI.match(Line1);
                    if(matchI.hasMatch())
                    {
                        QString sI=matchI.captured(1);
                        i=sI.toDouble();
                    }

                    matchJ=regJ.match(Line1);
                    if(matchJ.hasMatch())
                    {
                        QString sJ=matchJ.captured(1);
                        j=sJ.toDouble();
                    }

                    matchK=regK.match(Line1);
                    if(matchK.hasMatch())
                    {
                        QString sK=matchK.captured(1);
                        k=sK.toDouble();
                    }

                    cX=this->nX+i;
                    cY=this->nY+j;
                    cZ=this->nZ+k;

                    qDebug()<<this->nX<<" "<<this->nY<<" "<<this->nZ<<" "<<cX<<" "<<cY<<" "<<cZ;
                    tR=MygetRadium(this->nX,this->nY,this->nZ,cX,cY,cZ);//通过偏移量的方式获取半径
                    double temptest=MygetRadium(this->nX,this->nY,this->nZ,cX,cY,cZ);
                    qDebug()<<"tR : "<<tR;
                }

                //目标坐标
                matchx=regx.match(Line1);
                if(matchx.hasMatch())//匹配到X 没有的话X坐标值不变
                {
                    QString Xstr=matchx.captured(1);
                    tX=Xstr.toDouble();
                }

                matchy=regy.match(Line1);
                if(matchy.hasMatch())//匹配到Y 没有的话X坐标值不变
                {
                    QString Ystr=matchy.captured(1);
                    tY=Ystr.toDouble();
                }

                matchz=regz.match(Line1);
                if(matchz.hasMatch())//匹配到Z 没有的话X坐标值不变
                {
                    QString Zstr=matchz.captured(1);
                    tZ=Zstr.toDouble();
                }

                qDebug()<<"TARGET("<<tX<<","<<tY<<","<<tZ<<")"<<" RADIUM("<<tR<<")"<<" C("<<cX<<","<<cY<<","<<cZ<<")";
                bool checkResult=RotateCheck(this->nX,this->nY,this->nZ,tX,tY,tZ,tR);
                if(!checkResult)
                {
                    QMessageBox::information(this,"warning","无法运动到该位置");
                    return ;
                }
                else
                {
                    this->nX=tX;
                    this->nY=tY;
                    this->nZ=tZ;
                }
            }
            else//没有G2或者G3的指令就获取新的坐标位置
            {
                //更新坐标
                matchx=regx.match(Line1);
                if(matchx.hasMatch())//匹配到X 没有的话X坐标值不变
                {
                    QString Xstr=matchx.captured(1);
                    this->nX=Xstr.toDouble();
                }

                matchy=regy.match(Line1);
                if(matchy.hasMatch())//匹配到Y 没有的话X坐标值不变
                {
                    QString Ystr=matchy.captured(1);
                    this->nY=Ystr.toDouble();
                }

                matchz=regz.match(Line1);
                if(matchz.hasMatch())//匹配到Z 没有的话X坐标值不变
                {
                    QString Zstr=matchz.captured(1);
                    this->nZ=Zstr.toDouble();
                }
                qDebug()<<"update("<<this->nX<<","<<this->nY<<","<<this->nZ<<")";
            }

            //第二版旋转合法判断
            //techniqueValidation
            // QString ALLTEXT=this->toPlainText();
            // testmatchJa=testregJa.match(ALLTEXT);
            // if(testmatchJa.hasMatch())
            // {
            //     QString JAVALUE=testmatchJa.captured(1);
            //     qDebug()<<JAVALUE;
            // }
        }

        bool ent=false;

        if(SOUL->mAutoAddPrecision==true)
        {
            QTextCursor copycursor=textCursor();
            QTextCursor cursor(copycursor);
            cursor.movePosition(QTextCursor::StartOfLine);
            cursor.movePosition(QTextCursor::EndOfLine,QTextCursor::KeepAnchor);
            QString Line1=cursor.selectedText();//选中该行

            match3 = reg2.match(Line1);
            if(match3.hasMatch())
            {
                // qDebug()<<"here";
                QString replaceLine=Line1.replace(reg2,"\\1\\2.0\\3");
                cursor.insertText(replaceLine);
                this->setTextCursor(cursor);
            }
        }

        if(SOUL->mAutoCompleteLineIndicator==true)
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

            match = reg1.match(Line1);
            match2 = reg1.match(Line2);
            if(match.hasMatch())
            {
                if(match2.hasMatch())
                {
                    int currentNum=match.captured(1).toInt();
                    int nextNum=match2.captured(1).toInt();

                    if(nextNum-currentNum>1)
                    {
                        QTextEdit::keyPressEvent(event);
                        insertPlainText(QString("N%1").arg(currentNum+1));

                        // temperyscrollobject->update(); // 刷新滚动条
                        // temperyscrollobject->setValue(target);

                        // qDebug()<<temperyscrollobject->maximum();qDebug()<<temperyscrollobject->value();

                        // ensureCursorVisible();//强制视觉同步

                        QTextCursor updateCursorLocation=this->textCursor();
                        // updateCursorLocation.movePosition(QTextCursor::End);
                        // updateCursorLocation.insertText("\n");
                        this->setTextCursor(updateCursorLocation);

                        ent=true;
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

                    // qDebug()<<temperyscrollobject->maximum();qDebug()<<temperyscrollobject->value();

                    //ensureCursorVisible();//需要强制视觉同步，不然就会出现一按回车就会返回页面最顶端

                    QTextCursor updateCursorLocation=this->textCursor();
                    // updateCursorLocation.movePosition(QTextCursor::End);
                    // updateCursorLocation.insertText("\n");
                    this->setTextCursor(updateCursorLocation);

                    ent=true;
                }
            }
        }

        if(ent==false)
        {
           QTextEdit::keyPressEvent(event);
        }
    }
    else
    {
        QTextEdit::keyPressEvent(event);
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
