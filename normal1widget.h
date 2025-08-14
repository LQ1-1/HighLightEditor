#ifndef NORMAL1WIDGET_H
#define NORMAL1WIDGET_H

#include <QWidget>

namespace Ui {
class normal1widget;
}

class normal1widget : public QWidget
{
    Q_OBJECT

public:
    explicit normal1widget(QWidget *parent = nullptr);
    ~normal1widget();

private slots:
    void on_comboBox_colortheme_currentTextChanged(const QString &arg1);

private:
    Ui::normal1widget *ui;
};

#endif // NORMAL1WIDGET_H
