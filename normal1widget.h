#ifndef NORMAL1WIDGET_H
#define NORMAL1WIDGET_H

#include <QWidget>
#include"MySmallTools.h"
#include"textfont.h"
#include"palette.h"

extern TEXTFONT * SOUL;
extern TEXTFONT NEW_FONT;

namespace Ui {
class normal1widget;
}

//ini组 normal1
class normal1widget : public QWidget
{
    Q_OBJECT

public:
    explicit normal1widget(QWidget *parent = nullptr);
    ~normal1widget();

private slots:
    void on_comboBox_colortheme_currentTextChanged(const QString &arg1);

    void on_btn_apply_clicked();

    void on_chb_canceltoolbar_checkStateChanged(const Qt::CheckState &arg1);

    void on_comboBox_menutextcolor_currentTextChanged(const QString &arg1);

private:
    Ui::normal1widget *ui;
};

#endif // NORMAL1WIDGET_H
