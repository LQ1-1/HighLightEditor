#ifndef FONTFAMILYWIDGET_H
#define FONTFAMILYWIDGET_H

#include <QWidget>
#include"textfont.h"

extern TEXTFONT * SOUL;

namespace Ui {
class FontFamilyWidget;
}

class FontFamilyWidget : public QWidget
{
    Q_OBJECT

public:
    int WidgetIndex=0;

    explicit FontFamilyWidget(QWidget *parent = nullptr);
    ~FontFamilyWidget();

private slots:
    void on_comboBox_highlightstyle_currentTextChanged(const QString &arg1);

private:
    Ui::FontFamilyWidget *ui;
};

#endif // FONTFAMILYWIDGET_H
