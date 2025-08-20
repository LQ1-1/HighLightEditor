#ifndef COLORWINDOW_H
#define COLORWINDOW_H

#include <QMainWindow>

namespace Ui {
class colorwindow;
}

class colorwindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit colorwindow(QWidget *parent = nullptr);
    ~colorwindow();

private:
    Ui::colorwindow *ui;
};

#endif // COLORWINDOW_H
