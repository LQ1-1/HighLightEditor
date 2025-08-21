#ifndef CUSTOMERKEYWORDITEM_H
#define CUSTOMERKEYWORDITEM_H

#include <QWidget>
#include<QInputDialog>
#include<QMessageBox>
#include"colorwindow.h"
#include"MySmallTools.h"
#include"textfont.h"
#include"palette.h"

extern TEXTFONT * SOUL;
extern TEXTFONT NEW_FONT;

namespace Ui {
class customerkeyworditem;
}

class customerkeyworditem : public QWidget
{
    Q_OBJECT

public:
    explicit customerkeyworditem(QWidget *parent = nullptr);
    explicit customerkeyworditem(CustomKeywordObject &item,QWidget *parent = nullptr);
    ~customerkeyworditem();

    bool remove=false;

    QColor keywordcolor1;

    QColor keywordcolor2;

    std::vector<QColor>colorBox;
    std::vector<int>messageBox;

    QString Keyword;
    QString Partner;
    QString RegExp;

    void colorChoosingAction(QColor RGB);

signals:
    void Remove();

private slots:
    void on_btn_confirm_clicked();

    void on_btn_cancel_clicked();

    void on_btn_color_clicked();

    void on_btn_color2_clicked();

    void on_btn_regexp_clicked();

private:
    Ui::customerkeyworditem *ui;
};

#endif // CUSTOMERKEYWORDITEM_H
