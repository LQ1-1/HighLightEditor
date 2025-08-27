#include "myqsyntaxhighlighter.h"

MyQSyntaxHighlighter::MyQSyntaxHighlighter(QTextDocument *parent):QSyntaxHighlighter(parent)
{
    addNumberTextFormat();
    addCustomerKeywordTextFormat();
    addStringTextFormat();
    addKeywordTextFormat();
    addQuickMoveTextFormat();
    addLineMoveTextFormat();
    addCircularArcMoveTextFormat2();
    addCircularArcMoveTextFormat3();
    addGTxtFormat();
    addFTextFormat();
    addMTextFormat();
    addRTectFormat();
    NFragmentTextFormat();
    addRemarkSiemensTextFormat();
    addRemarkOtherTextFormat();

    connect(SOUL,&TEXTFONT::HighLightStyleChange,this,&MyQSyntaxHighlighter::TextFormatChange);
}

void MyQSyntaxHighlighter::TextFormatChange()
{
    while(this->HR.size()>0)
    {
        HR.pop_back();
    }

    addNumberTextFormat();
    addCustomerKeywordTextFormat();
    addStringTextFormat();
    addKeywordTextFormat();
    addQuickMoveTextFormat();
    addLineMoveTextFormat();
    addCircularArcMoveTextFormat2();
    addCircularArcMoveTextFormat3();
    addGTxtFormat();
    addFTextFormat();
    addMTextFormat();
    addRTectFormat();
    NFragmentTextFormat();
    addRemarkSiemensTextFormat();
    addRemarkOtherTextFormat();

    rehighlight();
}

//Palette[SOUL.mHighlightstyle][MAP[std::tring]]
void MyQSyntaxHighlighter::addNumberTextFormat()
{
    HighlightRule rule;

    rule.pattern = QRegularExpression("\\d+\\.?\\d*");

    QTextCharFormat normalTextFormal;

    QFont newFont(SOUL->mFontFamily,SOUL->mFontSize);
    newFont.setBold(SOUL->mBold);
    newFont.setItalic(SOUL->mLean);
    newFont.setUnderline(SOUL->mUnderline);


    normalTextFormal.setFont(newFont);
    normalTextFormal.setFontStrikeOut(SOUL->mEliminateline);


    // normalTextFormal.setForeground(QColor(24,175,134));
    normalTextFormal.setForeground(Palette[SOUL->mHighlightstyle][MAP["NUM"]]);

    rule.format=normalTextFormal;

    HR.push_back(rule);
}

void MyQSyntaxHighlighter::addStringTextFormat()
{
    QTextCharFormat normalTextFormal;

    QFont newFont(SOUL->mFontFamily,SOUL->mFontSize);
    newFont.setBold(SOUL->mBold);
    newFont.setItalic(SOUL->mLean);
    newFont.setUnderline(SOUL->mUnderline);


    normalTextFormal.setFont(newFont);
    normalTextFormal.setFontStrikeOut(SOUL->mEliminateline);
    // normalTextFormal.setForeground(QColor(255,165,0));

    normalTextFormal.setForeground(Palette[SOUL->mHighlightstyle][MAP["STRING"]]);

    HighlightRule rule;
    rule.format=normalTextFormal;

    rule.pattern=QRegularExpression("'.*'");
    HR.push_back(rule);

    rule.pattern=QRegularExpression("\".*\"");
    HR.push_back(rule);

    rule.pattern=QRegularExpression("'.*'");
    HR.push_back(rule);
}

void MyQSyntaxHighlighter::mSetPatternFormat(QTextCharFormat &f1,HighlightRule &r1,QTextCharFormat &f2,HighlightRule &r2,QString &Keyword,QColor &color1,QColor &color2)
{
    QFont newFont(SOUL->mFontFamily,SOUL->mFontSize);
    newFont.setBold(SOUL->mBold);
    newFont.setItalic(SOUL->mLean);
    newFont.setUnderline(SOUL->mUnderline);


    f1.setFont(newFont);
    f1.setFontStrikeOut(SOUL->mEliminateline);

    f1.setForeground(color1);

    r1.format=f1;
    r1.pattern=QRegularExpression(Keyword+"(?=[-+]?\\d+)");

    HR.push_back(r1);

    // f2.setFont(QFont(this->mFontFamily,this->mFontSize));
    // f2.setForeground(color2);

    // r2.format=f2;
    // r2.pattern=QRegularExpression("(?<="+Keyword+")\\d+");
    // HR.push_back(r2);
}

void MyQSyntaxHighlighter::addKeywordTextFormat()
{
    //-----------------------------------------X 100-------------------------------------//

    QTextCharFormat f1;
    HighlightRule r1;
    QTextCharFormat f2;
    HighlightRule r2;
    QString Keyword="X";
    // QColor color1(245, 220, 228);
    // QColor color2(180, 190, 150);

    QColor color1=Palette[SOUL->mHighlightstyle][MAP["X"]];
    QColor color2=Palette[SOUL->mHighlightstyle][MAP["XP"]];

    mSetPatternFormat(f1,r1,f2,r2,Keyword,color1,color2);

    //-----------------------------------------Y 100-------------------------------------//

    QTextCharFormat f3;
    HighlightRule r3;
    QTextCharFormat f4;
    HighlightRule r4;
    QString Keyword2="Y";
    QColor c3=Palette[SOUL->mHighlightstyle][MAP["Y"]],c4=Palette[SOUL->mHighlightstyle][MAP["YP"]];
    mSetPatternFormat(f3,r3,f4,r4,Keyword2,c3,c4);

    //-----------------------------------------Z 100-------------------------------------//

    QTextCharFormat f5;
    HighlightRule r5;
    QTextCharFormat f6;
    HighlightRule r6;
    QString Keyword3="Z";
    QColor c5=Palette[SOUL->mHighlightstyle][MAP["Z"]],c6=Palette[SOUL->mHighlightstyle][MAP["ZP"]];
    mSetPatternFormat(f5,r5,f6,r6,Keyword3,c5,c6);

    //-----------------------------------------A 100-------------------------------------//

    QTextCharFormat f7;
    HighlightRule r7;
    QTextCharFormat f8;
    HighlightRule r8;
    QString Keyword4="A";
    QColor c7=Palette[SOUL->mHighlightstyle][MAP["A"]],c8=Palette[SOUL->mHighlightstyle][MAP["AP"]];
    mSetPatternFormat(f7,r7,f8,r8,Keyword4,c7,c8);

    //-----------------------------------------B 100-------------------------------------//

    QTextCharFormat f9;
    HighlightRule r9;
    QTextCharFormat f10;
    HighlightRule r10;
    QString Keyword5="B";
    QColor c9=Palette[SOUL->mHighlightstyle][MAP["B"]],c10=Palette[SOUL->mHighlightstyle][MAP["BP"]];
    mSetPatternFormat(f9,r9,f10,r10,Keyword5,c9,c10);

    //-----------------------------------------C 100-------------------------------------//

    QTextCharFormat f11;
    HighlightRule r11;
    QTextCharFormat f12;
    HighlightRule r12;
    QString Keyword6="C";
    QColor c11=Palette[SOUL->mHighlightstyle][MAP["C"]],c12=Palette[SOUL->mHighlightstyle][MAP["CP"]];
    mSetPatternFormat(f11,r11,f12,r12,Keyword6,c11,c12);

    //-----------------------------------------TOOL 100-------------------------------------//

    QTextCharFormat f13;
    HighlightRule r13;
    QTextCharFormat f14;
    HighlightRule r14;
    QString Keyword7="TOOL";
    QColor c13=Palette[SOUL->mHighlightstyle][MAP["TOOL"]];

    QFont newFont(SOUL->mFontFamily,SOUL->mFontSize);
    newFont.setBold(SOUL->mBold);
    newFont.setItalic(SOUL->mLean);
    newFont.setUnderline(SOUL->mUnderline);


    f13.setFont(newFont);
    f13.setFontStrikeOut(SOUL->mEliminateline);
    f13.setForeground(c13);

    r13.format=f13;
    r13.pattern=QRegularExpression(Keyword7+"(?="+" CALL"+")");

    HR.push_back(r13);
}

void MyQSyntaxHighlighter::addQuickMoveTextFormat()
{
    QString Keyword="G0";

    QTextCharFormat f1;
    HighlightRule r1;

    QFont newFont(SOUL->mFontFamily,SOUL->mFontSize);
    newFont.setBold(SOUL->mBold);
    newFont.setItalic(SOUL->mLean);
    newFont.setUnderline(SOUL->mUnderline);


    f1.setFont(newFont);
    f1.setFontStrikeOut(SOUL->mEliminateline);
    //f1.setForeground(QColor(100, 100, 100));
    f1.setForeground(Palette[SOUL->mHighlightstyle][MAP["G0"]]);

    r1.format=f1;
    // r1.pattern=QRegularExpression("\\b"+Keyword+"\\b(?= \\d+)");
    r1.pattern=QRegularExpression("\\b"+Keyword+"\\b");

    HR.push_back(r1);
}

void MyQSyntaxHighlighter::addLineMoveTextFormat()
{
    QString Keyword="G1";
    QTextCharFormat f1;
    HighlightRule r1;

    QFont newFont(SOUL->mFontFamily,SOUL->mFontSize);
    newFont.setBold(SOUL->mBold);
    newFont.setItalic(SOUL->mLean);
    newFont.setUnderline(SOUL->mUnderline);


    f1.setFont(newFont);
    f1.setFontStrikeOut(SOUL->mEliminateline);
    // f1.setForeground(QColor(230, 150, 130));
    f1.setForeground(Palette[SOUL->mHighlightstyle][MAP["G1"]]);

    r1.format=f1;
    // r1.pattern=QRegularExpression("\\b"+Keyword+"\\b(?= \\d+)");
    r1.pattern=QRegularExpression("\\b"+Keyword+"\\b");

    HR.push_back(r1);
}

void MyQSyntaxHighlighter::addCircularArcMoveTextFormat2()
{
    QString Keyword="G2";
    QTextCharFormat f1;
    HighlightRule r1;

    QFont newFont(SOUL->mFontFamily,SOUL->mFontSize);
    newFont.setBold(SOUL->mBold);
    newFont.setItalic(SOUL->mLean);
    newFont.setUnderline(SOUL->mUnderline);


    f1.setFont(newFont);
    f1.setFontStrikeOut(SOUL->mEliminateline);
    // f1.setForeground(QColor(165, 180, 195));
    f1.setForeground(Palette[SOUL->mHighlightstyle][MAP["G2"]]);

    r1.format=f1;
    r1.pattern=QRegularExpression("\\b"+Keyword+"\\b");

    HR.push_back(r1);
}

void MyQSyntaxHighlighter::addCircularArcMoveTextFormat3()
{
    QString Keyword="G3";
    QTextCharFormat f1;
    HighlightRule r1;

    QFont newFont(SOUL->mFontFamily,SOUL->mFontSize);
    newFont.setBold(SOUL->mBold);
    newFont.setItalic(SOUL->mLean);
    newFont.setUnderline(SOUL->mUnderline);


    f1.setFont(newFont);
    f1.setFontStrikeOut(SOUL->mEliminateline);
    // f1.setForeground(QColor(150, 220, 200));
    f1.setForeground(Palette[SOUL->mHighlightstyle][MAP["G2"]]);

    r1.format=f1;
    r1.pattern=QRegularExpression("\\b"+Keyword+"\\b");

    HR.push_back(r1);
}

void MyQSyntaxHighlighter::addGTxtFormat()
{
    QString Keyword="G";
    QTextCharFormat f1;
    HighlightRule r1;

    QFont newFont(SOUL->mFontFamily,SOUL->mFontSize);
    newFont.setBold(SOUL->mBold);
    newFont.setItalic(SOUL->mLean);
    newFont.setUnderline(SOUL->mUnderline);


    f1.setFont(newFont);
    f1.setFontStrikeOut(SOUL->mEliminateline);
    // f1.setForeground(QColor(250, 0, 0));
    f1.setForeground(Palette[SOUL->mHighlightstyle][MAP["GT"]]);

    r1.format=f1;
    r1.pattern=QRegularExpression("\\bG(4|5|6|7|8|9|\\d{2,})(?=\\D|$)");

    HR.push_back(r1);
}

void MyQSyntaxHighlighter::addFTextFormat()
{
    QString Keyword="F";
    QTextCharFormat f1;
    HighlightRule r1;

    QFont newFont(SOUL->mFontFamily,SOUL->mFontSize);
    newFont.setBold(SOUL->mBold);
    newFont.setItalic(SOUL->mLean);
    newFont.setUnderline(SOUL->mUnderline);


    f1.setFont(newFont);
    f1.setFontStrikeOut(SOUL->mEliminateline);
    // f1.setForeground(QColor(150, 220, 200));
    f1.setForeground(Palette[SOUL->mHighlightstyle][MAP["FT"]]);

    r1.format=f1;
    r1.pattern=QRegularExpression("\\bF\\d+\\.?\\d*|\\bF=R\\d+\\.?\\d*(?=\\D|$)");
    // r1.pattern=QRegularExpression("\\bF\\d+(?=\\D|$)");

    HR.push_back(r1);
}

void MyQSyntaxHighlighter::addRTectFormat()
{
    QString Keyword="R";
    QTextCharFormat f1;
    HighlightRule r1;

    QFont newFont(SOUL->mFontFamily,SOUL->mFontSize);
    newFont.setBold(SOUL->mBold);
    newFont.setItalic(SOUL->mLean);
    newFont.setUnderline(SOUL->mUnderline);


    f1.setFont(newFont);
    f1.setFontStrikeOut(SOUL->mEliminateline);
    // f1.setForeground(QColor(150, 220, 200));
    f1.setForeground(Palette[SOUL->mHighlightstyle][MAP["FT"]]);

    r1.format=f1;
    r1.pattern=QRegularExpression("\\bR\\d*=\\d+\\.?\\d*(?=[-+]?\\D|$)");
    // r1.pattern=QRegularExpression("\\bF\\d+(?=\\D|$)");

    HR.push_back(r1);
}

void MyQSyntaxHighlighter::addMTextFormat()
{
    QString Keyword="M";
    QTextCharFormat f1;
    HighlightRule r1;

    QFont newFont(SOUL->mFontFamily,SOUL->mFontSize);
    newFont.setBold(SOUL->mBold);
    newFont.setItalic(SOUL->mLean);
    newFont.setUnderline(SOUL->mUnderline);


    f1.setFont(newFont);
    f1.setFontStrikeOut(SOUL->mEliminateline);
    // f1.setForeground(QColor(150, 220, 200));
    f1.setForeground(Palette[SOUL->mHighlightstyle][MAP["MT"]]);

    r1.format=f1;
    r1.pattern=QRegularExpression("\\bM\\d+(?=\\D|$)");

    HR.push_back(r1);
}

//用户自定义的关键字
void MyQSyntaxHighlighter::addCustomerKeywordTextFormat()
{
    QString appPath=QCoreApplication::applicationDirPath();
    QString iniName="customkeywordsettings.ini";
    QString FulliniFileName=appPath+"/"+iniName;

    QList<CustomKeywordObject>existsitem=CustomKeywordSettingsRead(FulliniFileName);
    for(int i=0;i<existsitem.size();i++)
    {
        QColor color1(existsitem[i].R1,existsitem[i].G1,existsitem[i].B1);
        QColor color2(existsitem[i].R2,existsitem[i].G2,existsitem[i].B2);
        QString KEY=existsitem[i].Keyword;
        QString PAR=existsitem[i].Partner;
        QString REG=existsitem[i].RegExp;

        QTextCharFormat f1;
        HighlightRule r1;

        QFont newFont(SOUL->mFontFamily,SOUL->mFontSize);
        newFont.setBold(SOUL->mBold);
        newFont.setItalic(SOUL->mLean);
        newFont.setUnderline(SOUL->mUnderline);
        newFont.setStrikeOut(SOUL->mEliminateline);

        f1.setFont(newFont);
        f1.setForeground(color1);
        r1.format=f1;

        if(REG.size()!=0)//有自定义的正则表达式就用自定义的正则表达式
        {
            r1.pattern=QRegularExpression(REG);
            HR.push_back(r1);
            continue;
        }
        else
        {
            if(PAR.size()!=0)//有partner
            {
                QTextCharFormat f2;
                HighlightRule r2;

                QFont newFont2(SOUL->mFontFamily,SOUL->mFontSize);
                newFont2.setBold(SOUL->mBold);
                newFont2.setItalic(SOUL->mLean);
                newFont2.setStrikeOut(SOUL->mEliminateline);

                f2.setFont(newFont2);
                f2.setForeground(color2);
                r2.format=f2;

                if(TurnIntoLowerCase(PAR)=="number")//该关键字后面要加数字
                {
                    r1.pattern=QRegularExpression("\\b("+KEY+")(?=[+-]?\\d+(\\.\\d+)?)");
                    r2.pattern=QRegularExpression("(?<=\\b"+KEY+")[+-]?\\d+(\\.\\d+)?");
                }
                else
                {
                    r1.pattern=QRegularExpression("\\b("+QRegularExpression::escape(KEY)+"\\s)(?="+QRegularExpression::escape(PAR)+")\\b");//QT的正则表达式版本与javascript版本不一样,单词边界要求两边都有空格
                    r2.pattern=QRegularExpression("(?<=\\b"+QRegularExpression::escape(KEY)+"\\s)("+QRegularExpression::escape(PAR)+")\\b");
                }

                qDebug()<<"here r2"<<" "<<PAR<<""<<color2;
                HR.push_back(r2);
                HR.push_back(r1);
                continue;
            }
            else//无partner
            {
                qDebug()<<"here r1_1"<<" "<<KEY<<" "<<color1;
                // r1.pattern=QRegularExpression("\\b"+KEY+"\\s");
                r1.pattern=QRegularExpression("\\b"+KEY+"\\b");
                HR.push_back(r1);
                continue;
            }
        }
    }
}

//西门子用;  发那科等其他大多是用()来框住备注的内容
void MyQSyntaxHighlighter::addRemarkSiemensTextFormat()
{
    QString Keyword=";";
    QTextCharFormat f1;
    HighlightRule r1;

    QFont newFont(SOUL->mFontFamily,SOUL->mFontSize);
    newFont.setBold(SOUL->mBold);
    newFont.setItalic(SOUL->mLean);
    newFont.setUnderline(SOUL->mUnderline);
    newFont.setStrikeOut(SOUL->mEliminateline);

    f1.setFont(newFont);
    QString systemType=QSysInfo::productType();
    if(systemType=="windows")
    {
        f1.setForeground(QColor(231,231,231));//在windows里面看的清楚但是在macOS里面看不清楚
    }
    else if(systemType=="macos")
    {
        f1.setForeground(QColor(31,31,31));
    }
    else
    {
        f1.setForeground(QColor(189, 233, 205));
    }
    r1.format=f1;

    r1.pattern=QRegularExpression(";.*");
    HR.push_back(r1);
}

void MyQSyntaxHighlighter::addRemarkOtherTextFormat()
{
    QString Keyword="( )";
    QTextCharFormat f1;
    HighlightRule r1;

    QFont newFont(SOUL->mFontFamily,SOUL->mFontSize);
    newFont.setBold(SOUL->mBold);
    newFont.setItalic(SOUL->mLean);
    newFont.setUnderline(SOUL->mUnderline);
    newFont.setStrikeOut(SOUL->mEliminateline);

    f1.setFont(newFont);
    QString systemType=QSysInfo::productType();
    if(systemType=="windows")
    {
        f1.setForeground(QColor(231,231,231));//在windows里面看的清楚但是在macOS里面看不清楚
    }
    else if(systemType=="macos")
    {
        f1.setForeground(QColor(31,31,31));
    }
    else
    {
        f1.setForeground(QColor(189, 233, 205));
    }
    r1.format=f1;

    r1.pattern=QRegularExpression("\\(.*\\)");
    HR.push_back(r1);
}

void MyQSyntaxHighlighter::G0LineFormat(const QString &text)
{
    QString Keyword="G0";
    QTextCharFormat f1;
    HighlightRule r1;

    QFont newFont(SOUL->mFontFamily,SOUL->mFontSize);
    newFont.setBold(SOUL->mBold);
    newFont.setItalic(SOUL->mLean);
    newFont.setUnderline(SOUL->mUnderline);

    f1.setFont(newFont);
    f1.setFontStrikeOut(SOUL->mEliminateline);
    f1.setForeground(cG0Line);

    r1.format=f1;
    r1.pattern=QRegularExpression("\\b"+Keyword+"\\b");

    QRegularExpression remarkSiemens(";.*");
    QRegularExpression remarkOther("\\(.*\\)");
    if(r1.pattern.match(text).hasMatch() && !remarkSiemens.match(text).hasMatch() && !remarkOther.match(text).hasMatch())
    {
        this->setFormat(0,text.length(),f1);
    }
}

void MyQSyntaxHighlighter::NFragmentTextFormat()
{
    QString Keyword="N";
    QTextCharFormat f1;
    HighlightRule r1;

    QFont newFont(SOUL->mFontFamily,SOUL->mFontSize);
    newFont.setBold(SOUL->mBold);
    newFont.setItalic(SOUL->mLean);
    newFont.setUnderline(SOUL->mUnderline);


    f1.setFont(newFont);
    f1.setFontStrikeOut(SOUL->mEliminateline);
    // f1.setForeground(QColor(150, 220, 200));
    f1.setForeground(cNnumText);

    r1.format=f1;
    r1.pattern=QRegularExpression("\\bN\\d+(?=\\D|$)");

    HR.push_back(r1);
}

void MyQSyntaxHighlighter::highlightBlock(const QString &text)
{
    for(auto &e:HR)
    {
        QRegularExpression reg(e.pattern);
        QRegularExpressionMatch match;
        int offset=0;
        while((match=reg.match(text,offset)).hasMatch())
        {
            int start=match.capturedStart(0);
            int length=match.capturedLength(0);
            setFormat(start,length,e.format);
            offset=start+length;
        }
    }

    //G0所在行要全部标红
    this->G0LineFormat(text);
}
