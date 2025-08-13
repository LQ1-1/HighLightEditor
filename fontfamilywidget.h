#ifndef FONTFAMILYWIDGET_H
#define FONTFAMILYWIDGET_H

#include <QWidget>
#include<QMessageBox>
#include"textfont.h"
#include"MySmallTools.h"

extern TEXTFONT * SOUL;
extern TEXTFONT NEW_FONT;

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

    void on_btn_apply_clicked();

    void on_fontComboBox_currentFontChanged(const QFont &f);

    void on_comboBox_currentTextChanged(const QString &arg1);

private:
    Ui::FontFamilyWidget *ui;
};

#endif // FONTFAMILYWIDGET_H
