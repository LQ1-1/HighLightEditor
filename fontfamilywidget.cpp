#include "fontfamilywidget.h"
#include "ui_fontfamilywidget.h"

//sub_widget size 都是 615 501
FontFamilyWidget::FontFamilyWidget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::FontFamilyWidget)
{
    ui->setupUi(this);

    //展示字体字号和高亮风格的样例
    QVBoxLayout * layoutFontexample=new QVBoxLayout(ui->fontexample);
    QVBoxLayout * layoutKeywordexample=new QVBoxLayout(ui->keywordexample);

    this->FontExampleWindow=new fontexample(ui->fontexample);
    this->KeywordExampleWindow=new keywordexample(ui->keywordexample);

    layoutFontexample->addWidget(FontExampleWindow);
    layoutKeywordexample->addWidget(KeywordExampleWindow);

    layoutFontexample->setContentsMargins(0,0,0,0);
    layoutKeywordexample->setContentsMargins(0,0,0,0);

    setAttribute(Qt::WA_DeleteOnClose,true);//窗口关闭时销毁该对象

    ui->chb_bold->setChecked(SOUL->mBold);
    ui->chb_lean->setChecked(SOUL->mLean);
    ui->chb_underline->setChecked(SOUL->mUnderline);
    ui->chb_eliminateline->setChecked(SOUL->mEliminateline);

    ui->fontComboBox_fontfamily->setCurrentFont(QFont(SOUL->mFontFamily));
    ui->comboBox_fontsize->setCurrentText(QString::number(SOUL->mFontSize));
    ui->comboBox_highlightstyle->setCurrentText(SOUL->mKeywordhighlightStyle);//默认先选style1
}

FontFamilyWidget::~FontFamilyWidget()
{
    delete ui;
}

void FontFamilyWidget::on_comboBox_highlightstyle_currentTextChanged(const QString &arg1)
{
    KeywordExampleWindow->update();
    NEW_FONT.mKeywordhighlightStyle=arg1;
    // qDebug()<<"here";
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

    SOUL->CoverupFontFamily(NEW_FONT);
    emit SOUL->HighLightStyleChange();//新的标亮方式
    emit SOUL->FontChange();

    //应该是在这里写入ini文件里面
    QString appPath=QCoreApplication::applicationDirPath();
    QString iniName="settings.ini";
    QString FulliniFileName=appPath+"/"+iniName;

    SettingsIn(FulliniFileName,QString("fontfamilywidget"),QString("highlightstyle"),NEW_FONT.mHighlightstyle);
    SettingsIn(FulliniFileName,QString("fontfamilywidget"),QString("fontfamily"),NEW_FONT.mFontFamily);
    SettingsIn(FulliniFileName,QString("fontfamilywidget"),QString("fontsize"),NEW_FONT.mFontSize);
    SettingsIn(FulliniFileName,QString("fontfamilywidget"),QString("bold"),NEW_FONT.mBold);
    SettingsIn(FulliniFileName,QString("fontfamilywidget"),QString("strikeoutline"),NEW_FONT.mEliminateline);
    SettingsIn(FulliniFileName,QString("fontfamilywidget"),QString("italic"),NEW_FONT.mLean);
    SettingsIn(FulliniFileName,QString("fontfamilywidget"),QString("underline"),NEW_FONT.mUnderline);

    // QString iniPath = FulliniFileName;
    // if (QFile::exists(iniPath)) {
    //     qDebug() << "文件已存在！";
    // } else {
    //     qDebug() << "文件不存在！";
    // }

}

void FontFamilyWidget::on_fontComboBox_fontfamily_currentFontChanged(const QFont &f)
{
    NEW_FONT.mFontFamily=f.toString();
    FontExampleWindow->update();
    KeywordExampleWindow->update();
}

void FontFamilyWidget::on_comboBox_fontsize_currentTextChanged(const QString &arg1)
{
    int Size=MyToNum(arg1);
    NEW_FONT.mFontSize=Size;
    FontExampleWindow->update();
    KeywordExampleWindow->update();
}

void FontFamilyWidget::on_chb_bold_checkStateChanged(const Qt::CheckState &arg1)
{
    NEW_FONT.mBold=ui->chb_bold->isChecked();
    FontExampleWindow->update();
    KeywordExampleWindow->update();
}

void FontFamilyWidget::on_chb_eliminateline_checkStateChanged(const Qt::CheckState &arg1)
{
    NEW_FONT.mEliminateline=ui->chb_eliminateline->isChecked();
    FontExampleWindow->update();
    KeywordExampleWindow->update();
}

void FontFamilyWidget::on_chb_lean_checkStateChanged(const Qt::CheckState &arg1)
{
    NEW_FONT.mLean=ui->chb_lean->isChecked();
    FontExampleWindow->update();
    KeywordExampleWindow->update();
}

void FontFamilyWidget::on_chb_underline_checkStateChanged(const Qt::CheckState &arg1)
{
    NEW_FONT.mUnderline=ui->chb_underline->isChecked();
    FontExampleWindow->update();
    KeywordExampleWindow->update();
}

