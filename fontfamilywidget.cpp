#include "fontfamilywidget.h"
#include "ui_fontfamilywidget.h"

//sub_widget size 都是 615 501
FontFamilyWidget::FontFamilyWidget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::FontFamilyWidget)
{
    ui->setupUi(this);

    setStyleSheet("background - color: white;");
    setAttribute(Qt::WA_DeleteOnClose,true);//窗口关闭时销毁该对象

    ui->chb_bold->setChecked(SOUL->mBold);
    ui->chb_lean->setChecked(SOUL->mLean);
    ui->chb_underline->setChecked(SOUL->mUnderline);
    ui->chb_eliminateline->setChecked(SOUL->mEliminateline);

    // ui->comboBox_highlightstyle->set
}

FontFamilyWidget::~FontFamilyWidget()
{
    delete ui;
}

void FontFamilyWidget::on_comboBox_highlightstyle_currentTextChanged(const QString &arg1)
{
    qDebug()<<"here";
    if(arg1=="STYLE1")
    {
        NEW_FONT.mHighlightstyle=0;
    }
    else if(arg1=="STYLE2")
    {
        NEW_FONT.mHighlightstyle=1;
    }
    else if(arg1=="STYLE3")
    {
        NEW_FONT.mHighlightstyle=2;
    }
    else if(arg1=="STYLE4")
    {
        NEW_FONT.mHighlightstyle=3;
    }
    else if(arg1=="STYLE5")
    {
        NEW_FONT.mHighlightstyle=4;
    }
    else if(arg1=="STYLE6")
    {
        NEW_FONT.mHighlightstyle=5;
    }
    else
    {
        return ;
    }
}

void FontFamilyWidget::on_btn_apply_clicked()
{
    NEW_FONT.mBold=ui->chb_bold->isChecked();
    NEW_FONT.mLean=ui->chb_lean->isChecked();
    NEW_FONT.mUnderline=ui->chb_underline->isChecked();
    NEW_FONT.mEliminateline=ui->chb_eliminateline->isChecked();

    SOUL->Coverup(NEW_FONT);
    emit SOUL->HighLightStyleChange();//新的标亮方式

}

void FontFamilyWidget::on_fontComboBox_currentFontChanged(const QFont &f)
{
    NEW_FONT.mFontFamily=f.toString();
}

void FontFamilyWidget::on_comboBox_currentTextChanged(const QString &arg1)
{
    int Size=MyToNum(arg1);
    NEW_FONT.mFontSize=Size;
}
