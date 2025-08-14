#ifndef FONTEXAMPLE_H
#define FONTEXAMPLE_H

#include <QWidget>
#include"textfont.h"
#include"palette.h"
#include<QPainter>
#include<QPaintEvent>

extern TEXTFONT * SOUL;
extern TEXTFONT NEW_FONT;

namespace Ui {
class fontexample;
}

//字体大小展示样例
class fontexample : public QWidget
{
    Q_OBJECT

public:
    explicit fontexample(QWidget *parent = nullptr);
    ~fontexample();

    void paintEvent(QPaintEvent *event)override;

private:
    Ui::fontexample *ui;
};

#endif // FONTEXAMPLE_H
