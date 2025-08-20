#ifndef CUSTOMERKEYWORDITEM_H
#define CUSTOMERKEYWORDITEM_H

#include <QWidget>
#include"colorwindow.h"
#include"MySmallTools.h"

namespace Ui {
class customerkeyworditem;
}

class customerkeyworditem : public QWidget
{
    Q_OBJECT

public:
    explicit customerkeyworditem(QWidget *parent = nullptr);
    ~customerkeyworditem();

    bool remove=false;

    QColor keywordcolor;

signals:
    void Remove();

private slots:
    void on_btn_confirm_clicked();

    void on_btn_cancel_clicked();

    void on_btn_color_clicked();

private:
    Ui::customerkeyworditem *ui;
};

#endif // CUSTOMERKEYWORDITEM_H
