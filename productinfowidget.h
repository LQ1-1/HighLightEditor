#ifndef PRODUCTINFOWIDGET_H
#define PRODUCTINFOWIDGET_H

#include <QWidget>

namespace Ui {
class productinfowidget;
}

class productinfowidget : public QWidget
{
    Q_OBJECT

public:
    explicit productinfowidget(QWidget *parent = nullptr);
    ~productinfowidget();

private:
    Ui::productinfowidget *ui;
};

#endif // PRODUCTINFOWIDGET_H
