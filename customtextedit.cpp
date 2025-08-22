#include "customtextedit.h"

customTextEdit::customTextEdit(QWidget * parent):QTextEdit(parent)
{
    this->setLineWrapMode(QTextEdit::NoWrap);

    this->reg1.setPattern("\\bN(\\d+)\\b");
    this->reg2.setPattern("(\\b[XYZABC])(\\d+)(\\b)");
    this->reg3.setPattern("\\b(G2|G3)\\b");\

    //获取旋转前的刀具所在的位置信息
    this->regX.setPattern(".*(X([+-]?\\d+\\.?\\d*))");
    this->regX.setPatternOptions(QRegularExpression::DotMatchesEverythingOption);//全局查找

    this->regY.setPattern(".*(Y([+-]?\\d+\\.?\\d*))");
    this->regY.setPatternOptions(QRegularExpression::DotMatchesEverythingOption);//全局查找

    this->regZ.setPattern(".*(Z([+-]?\\d+\\.?\\d*))");
    this->regZ.setPatternOptions(QRegularExpression::DotMatchesEverythingOption);//全局查找

    //G2G3所在的行的参数信息
    this->regGX.setPattern(".*(X([+-]?\\d+\\.?\\d*))");
    this->regGY.setPattern(".*(Y([+-]?\\d+\\.?\\d*))");
    this->regGZ.setPattern(".*(Z([+-]?\\d+\\.?\\d*))");
    this->regGR.setPattern(".*(R([+-]?\\d+\\.?\\d*))");
    this->regGI.setPattern(".*(I([+-]?\\d+\\.?\\d*))");
    this->regGJ.setPattern(".*(J([+-]?\\d+\\.?\\d*))");
    this->regGK.setPattern(".*(K([+-]?\\d+\\.?\\d*))");

    //测试
    // this->testregJa.setPattern(".*(Ja([+-]?\\d+\\.?\\d*))");
    // this->testregJa.setPatternOptions(QRegularExpression::DotMatchesEverythingOption);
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

    if(event->key() == Qt::Key_Return || event->key()==Qt::Key_Enter)
    {
        if(SOUL->mAutoRotateJudger==true)
        {
            QTextCursor copycursor=textCursor();
            QTextCursor cursor=copycursor;
            cursor.movePosition(QTextCursor::StartOfLine);
            cursor.movePosition(QTextCursor::EndOfLine,QTextCursor::KeepAnchor);
            QString Line1=cursor.selectedText();//选中该行

            QTextCursor currentlinestart=copycursor;
            currentlinestart.movePosition(QTextCursor::StartOfLine);
            QTextCursor abovelinescursor=textCursor();
            abovelinescursor.movePosition(QTextCursor::Start);
            abovelinescursor.setPosition(currentlinestart.position(),QTextCursor::KeepAnchor);
            QString abovetext=abovelinescursor.selectedText();//该行以上的所有内容

            //最新的坐标
            QString lsX,lsY,lsZ;//latest string X
            double ldX=0,ldY=0,ldZ=0;//latest double X

            matchX=regX.match(abovetext);
            if(matchX.hasMatch())
            {
                lsX=matchX.captured(2);
                ldX=lsX.toDouble();
            }
            matchY=regY.match(abovetext);
            if(matchY.hasMatch())
            {
                lsY=matchY.captured(2);
                ldY=lsY.toDouble();
            }
            matchZ=regZ.match(abovetext);
            if(matchZ.hasMatch())
            {
                lsZ=matchZ.captured(2);
                ldZ=lsZ.toDouble();
            }

            qDebug()<<"now : ("<<ldX<<","<<ldY<<","<<ldZ<<")";

            //第二版旋转合法判断
            // QString ALLTEXT=this->toPlainText();//techniqueValidation
            // testmatchJa=testregJa.match(ALLTEXT);
            // if(testmatchJa.hasMatch())
            // {
            //     QString JAVALUE=testmatchJa.captured(1);
            //     qDebug()<<JAVALUE;
            // }

            QString tsX,tsY,tsZ,tsR,tsI,tsJ,tsK;
            double tdX=ldX,tdY=ldY,tdZ=ldZ,tdR=0,tdI=0,tdJ=0,tdK=0;

            match4=reg3.match(Line1);
            if(match4.hasMatch())//找到了G2或者G3的指令
            {
                matchGR=regGR.match(Line1);
                if(matchGR.hasMatch())//输入R的方式
                {
                    tsR=matchGR.captured(2);
                    tdR=tsR.toDouble();
                    if(tdR<0)
                    {
                        QMessageBox::information(this,"warning","半径小于0");
                        return ;
                    }
                    else if(tsR.size()==0)
                    {
                        QMessageBox::information(this,"warning","半径为空");
                        return ;
                    }

                    matchGX=regGX.match(Line1);
                    if(matchGX.hasMatch())
                    {
                        tsX=matchGX.captured(2);
                        tdX=tsX.toDouble();
                    }
                    matchGY=regGY.match(Line1);
                    if(matchGY.hasMatch())
                    {
                        tsY=matchGY.captured(2);
                        tdY=tsY.toDouble();
                    }
                    matchGZ=regGZ.match(Line1);
                    if(matchGZ.hasMatch())
                    {
                        tsZ=matchGZ.captured(2);
                        tdZ=tsZ.toDouble();
                    }

                    qDebug()<<"target : ("<<tdX<<","<<tdY<<","<<tdZ<<")";

                    bool CheckResult=RotateCheck(ldX,ldY,ldZ,tdX,tdY,tdZ,tdR);
                    if(!CheckResult)
                    {
                        QMessageBox::information(this,"warning","无法运动到该位置");
                        return ;
                    }
                }
                else//输入I,J,K等偏移量的方式
                {
                    matchGX=regGX.match(Line1);
                    if(matchGX.hasMatch())
                    {
                        tsX=matchGX.captured(2);
                        tdX=tsX.toDouble();
                    }
                    matchGY=regGY.match(Line1);
                    if(matchGY.hasMatch())
                    {
                        tsY=matchGY.captured(2);
                        tdY=tsY.toDouble();
                    }
                    matchGZ=regGZ.match(Line1);
                    if(matchGZ.hasMatch())
                    {
                        tsZ=matchGZ.captured(2);
                        tdZ=tsZ.toDouble();
                    }

                    matchGI=regGI.match(Line1);
                    if(matchGI.hasMatch())
                    {
                        tsI=matchGI.captured(2);
                        tdI=tsI.toDouble();
                    }
                    matchGJ=regGJ.match(Line1);
                    if(matchGJ.hasMatch())
                    {
                        tsJ=matchGJ.captured(2);
                        tdJ=tsJ.toDouble();
                    }
                    matchGZ=regGZ.match(Line1);
                    if(matchGZ.hasMatch())
                    {
                        tsK=matchGK.captured(2);
                        tdK=tsK.toDouble();
                    }

                    qDebug()<<"target : ("<<tdX<<","<<tdY<<","<<tdZ<<")";

                    double cX=ldX+tdI,cY=ldY+tdY,cZ=ldZ+tdK;
                    tdR=MygetRadium(ldX,ldY,ldZ,cX,cY,cZ);
                    bool CheckResult=RotateCheck(ldX,ldY,ldZ,tdX,tdY,tdZ,cX,cY,cZ);
                    if(!CheckResult)
                    {
                        QMessageBox::information(this,"warning","无法运动到该位置");
                        return ;
                    }
                }
            }


            //第一版旋转合法判断
            // match4=reg3.match(Line1);
            // if(match4.hasMatch())//找到了G2或者G3的指令,旋转完成之后更新XYZ的坐标
            // {
            //     matchr=regr.match(Line1);
            //     if(matchr.hasMatch())//匹配R 没有就查找IJK
            //     {
            //         QString Radium=matchr.captured(1);
            //         if(Radium.size()==0)//没有输入半径
            //         {
            //             QMessageBox::information(this,"warning","警告 : 半径为空");
            //             return ;
            //         }

            //         tR=Radium.toDouble();//输入R的方式获取半径
            //         if(tR<0)//半径不合法
            //         {
            //             QMessageBox::information(this,"warning","警告 : 半径为负数");
            //             return ;
            //         }
            //     }
            //     else//匹配I,J,K
            //     {
            //         matchI=regI.match(Line1);
            //         if(matchI.hasMatch())
            //         {
            //             QString sI=matchI.captured(1);
            //             i=sI.toDouble();
            //         }

            //         matchJ=regJ.match(Line1);
            //         if(matchJ.hasMatch())
            //         {
            //             QString sJ=matchJ.captured(1);
            //             j=sJ.toDouble();
            //         }

            //         matchK=regK.match(Line1);
            //         if(matchK.hasMatch())
            //         {
            //             QString sK=matchK.captured(1);
            //             k=sK.toDouble();
            //         }

            //         cX=this->nX+i;
            //         cY=this->nY+j;
            //         cZ=this->nZ+k;

            //         qDebug()<<this->nX<<" "<<this->nY<<" "<<this->nZ<<" "<<cX<<" "<<cY<<" "<<cZ;
            //         tR=MygetRadium(this->nX,this->nY,this->nZ,cX,cY,cZ);//通过偏移量的方式获取半径
            //         double temptest=MygetRadium(this->nX,this->nY,this->nZ,cX,cY,cZ);
            //         qDebug()<<"tR : "<<tR;
            //     }

            //     //目标坐标
            //     matchx=regx.match(Line1);
            //     if(matchx.hasMatch())//匹配到X 没有的话X坐标值不变
            //     {
            //         QString Xstr=matchx.captured(1);
            //         tX=Xstr.toDouble();
            //     }

            //     matchy=regy.match(Line1);
            //     if(matchy.hasMatch())//匹配到Y 没有的话X坐标值不变
            //     {
            //         QString Ystr=matchy.captured(1);
            //         tY=Ystr.toDouble();
            //     }

            //     matchz=regz.match(Line1);
            //     if(matchz.hasMatch())//匹配到Z 没有的话X坐标值不变
            //     {
            //         QString Zstr=matchz.captured(1);
            //         tZ=Zstr.toDouble();
            //     }

            //     qDebug()<<"TARGET("<<tX<<","<<tY<<","<<tZ<<")"<<" RADIUM("<<tR<<")"<<" C("<<cX<<","<<cY<<","<<cZ<<")";
            //     bool checkResult=RotateCheck(this->nX,this->nY,this->nZ,tX,tY,tZ,tR);
            //     if(!checkResult)
            //     {
            //         QMessageBox::information(this,"warning","无法运动到该位置");
            //         return ;
            //     }
            //     else
            //     {
            //         this->nX=tX;
            //         this->nY=tY;
            //         this->nZ=tZ;
            //     }
            // }
            // else//没有G2或者G3的指令就获取新的坐标位置
            // {
            //     //更新坐标
            //     matchx=regx.match(Line1);
            //     if(matchx.hasMatch())//匹配到X 没有的话X坐标值不变
            //     {
            //         QString Xstr=matchx.captured(1);
            //         this->nX=Xstr.toDouble();
            //     }

            //     matchy=regy.match(Line1);
            //     if(matchy.hasMatch())//匹配到Y 没有的话X坐标值不变
            //     {
            //         QString Ystr=matchy.captured(1);
            //         this->nY=Ystr.toDouble();
            //     }

            //     matchz=regz.match(Line1);
            //     if(matchz.hasMatch())//匹配到Z 没有的话X坐标值不变
            //     {
            //         QString Zstr=matchz.captured(1);
            //         this->nZ=Zstr.toDouble();
            //     }
            //     qDebug()<<"update("<<this->nX<<","<<this->nY<<","<<this->nZ<<")";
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
