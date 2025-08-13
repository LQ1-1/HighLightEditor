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
        SOUL->mHighlightstyle=0;
        emit SOUL->HighLightStyleChange();
    }
    else if(arg1=="STYLE2")
    {
        SOUL->mHighlightstyle=1;
        emit SOUL->HighLightStyleChange();
    }
    else if(arg1=="STYLE3")
    {
        SOUL->mHighlightstyle=2;
        emit SOUL->HighLightStyleChange();
    }
    else if(arg1=="STYLE4")
    {
        SOUL->mHighlightstyle=3;
        emit SOUL->HighLightStyleChange();
    }
    else if(arg1=="STYLE5")
    {
        SOUL->mHighlightstyle=4;
        emit SOUL->HighLightStyleChange();
    }
    else if(arg1=="STYLE6")
    {
        SOUL->mHighlightstyle=5;
        emit SOUL->HighLightStyleChange();
    }
    else
    {
        return ;
    }
}

