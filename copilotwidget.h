#ifndef COPILOTWIDGET_H
#define COPILOTWIDGET_H

#include <QWidget>

namespace Ui {
class Copilotwidget;
}

class Copilotwidget : public QWidget
{
    Q_OBJECT

public:
    explicit Copilotwidget(QWidget *parent = nullptr);
    ~Copilotwidget();

private:
    Ui::Copilotwidget *ui;
};

#endif // COPILOTWIDGET_H
