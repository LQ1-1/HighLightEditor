#ifndef TEXTCLEANINGWIDGET_H
#define TEXTCLEANINGWIDGET_H

#include <QWidget>

namespace Ui {
class textcleaningwidget;
}

class textcleaningwidget : public QWidget
{
    Q_OBJECT

public:
    explicit textcleaningwidget(QWidget *parent = nullptr);
    ~textcleaningwidget();

private:
    Ui::textcleaningwidget *ui;
};

#endif // TEXTCLEANINGWIDGET_H
