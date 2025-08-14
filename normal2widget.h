#ifndef NORMAL2WIDGET_H
#define NORMAL2WIDGET_H

#include <QWidget>

namespace Ui {
class normal2widget;
}

class normal2widget : public QWidget
{
    Q_OBJECT

public:
    explicit normal2widget(QWidget *parent = nullptr);
    ~normal2widget();

private:
    Ui::normal2widget *ui;
};

#endif // NORMAL2WIDGET_H
