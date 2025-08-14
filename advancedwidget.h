#ifndef ADVANCEDWIDGET_H
#define ADVANCEDWIDGET_H

#include <QWidget>

namespace Ui {
class advancedwidget;
}

class advancedwidget : public QWidget
{
    Q_OBJECT

public:
    explicit advancedwidget(QWidget *parent = nullptr);
    ~advancedwidget();

private:
    Ui::advancedwidget *ui;
};

#endif // ADVANCEDWIDGET_H
