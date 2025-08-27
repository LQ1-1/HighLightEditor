#ifndef MYQSYNTAXHIGHLIGHTER_H
#define MYQSYNTAXHIGHLIGHTER_H

#include <QObject>
#include<QRegularExpression>
#include<QTextCharFormat>
#include<QSyntaxHighlighter>
#include<QSysInfo>
#include"textfont.h"
#include"palette.h"

extern TEXTFONT * SOUL;
extern TEXTFONT NEW_FONT;

class MyQSyntaxHighlighter:public QSyntaxHighlighter
{
public:
    explicit MyQSyntaxHighlighter(QTextDocument *parent=nullptr);
    void TextFormatChange();

    void highlightBlock(const QString &text)override;

    // QString mFontFamily="Consolas";
    // int mFontSize=12;

    struct HighlightRule
    {
        QRegularExpression pattern;
        QTextCharFormat format;
    };

    void mSetPatternFormat(QTextCharFormat &f1,HighlightRule &r1,QTextCharFormat &f2,HighlightRule &r2,QString &Keyword,QColor &color,QColor &color2);

    std::vector<HighlightRule>HR;

    void addNumberTextFormat();

    void addStringTextFormat();

    void addKeywordTextFormat();

    void addQuickMoveTextFormat();

    void addLineMoveTextFormat();

    void addCircularArcMoveTextFormat2();

    void addCircularArcMoveTextFormat3();

    void addGTxtFormat();

    void addFTextFormat();

    void addRTectFormat();

    void addMTextFormat();

    void addCustomerKeywordTextFormat();

    void addRemarkSiemensTextFormat();

    void addRemarkOtherTextFormat();

    void G0LineFormat(const QString &text);

    void NFragmentTextFormat();
};

#endif // MYQSYNTAXHIGHLIGHTER_H
