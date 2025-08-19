#ifndef FONTFAMILYWIDGET_H
#define FONTFAMILYWIDGET_H

#include <QWidget>
#include<QMessageBox>
#include<QVBoxLayout>
#include"textfont.h"
#include"MySmallTools.h"
#include"fontexample.h"
#include"keywordexample.h"

extern TEXTFONT * SOUL;
extern TEXTFONT NEW_FONT;

namespace Ui {
class FontFamilyWidget;
}

//ini组 fontfamilywidget
class FontFamilyWidget : public QWidget
{
    Q_OBJECT

public:
    int WidgetIndex=0;

    explicit FontFamilyWidget(QWidget *parent = nullptr);
    ~FontFamilyWidget();

    //字体与字号的子窗口
    fontexample * FontExampleWindow=nullptr;
    keywordexample * KeywordExampleWindow=nullptr;

private slots:
    void on_comboBox_highlightstyle_currentTextChanged(const QString &arg1);

    void on_btn_apply_clicked();

    void on_fontComboBox_fontfamily_currentFontChanged(const QFont &f);

    void on_comboBox_fontsize_currentTextChanged(const QString &arg1);

    void on_chb_bold_checkStateChanged(const Qt::CheckState &arg1);

    void on_chb_eliminateline_checkStateChanged(const Qt::CheckState &arg1);

    void on_chb_lean_checkStateChanged(const Qt::CheckState &arg1);

    void on_chb_underline_checkStateChanged(const Qt::CheckState &arg1);

private:
    Ui::FontFamilyWidget *ui;
};

#endif // FONTFAMILYWIDGET_H
