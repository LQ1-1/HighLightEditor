#ifndef CUSTOMERKEYWORD_H
#define CUSTOMERKEYWORD_H

#include <QWidget>
#include<QVBoxLayout>
#include"customerkeyworditem.h"

namespace Ui {
class customerkeyword;
}

class customerkeyword : public QWidget
{
    Q_OBJECT

public:
    QWidget * content=nullptr;
    QVBoxLayout * container=nullptr;

    explicit customerkeyword(QWidget *parent = nullptr);
    ~customerkeyword();

    void RemoveCustomerKeyword();

private slots:
    void on_btn_add_clicked();

private:
    Ui::customerkeyword *ui;
};

#endif // CUSTOMERKEYWORD_H
