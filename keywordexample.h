#ifndef KEYWORDEXAMPLE_H
#define KEYWORDEXAMPLE_H

#include <QWidget>
#include"textfont.h"
#include"palette.h"
#include<QPainter>
#include<QPaintEvent>

extern TEXTFONT * SOUL;
extern TEXTFONT NEW_FONT;

namespace Ui {
class keywordexample;
}

//高亮风格展示样例
class keywordexample : public QWidget
{
    Q_OBJECT

public:
    explicit keywordexample(QWidget *parent = nullptr);
    ~keywordexample();

    void paintEvent(QPaintEvent *event)override;

private:
    Ui::keywordexample *ui;
};

#endif // KEYWORDEXAMPLE_H
