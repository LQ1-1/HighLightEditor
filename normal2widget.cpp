#include "normal2widget.h"
#include "ui_normal2widget.h"

normal2widget::normal2widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::normal2widget)
{
    ui->setupUi(this);

    connect(ui->le_defaultfilepath,&QLineEdit::textChanged,this,&normal2widget::le_defaultTextChange);

    ui->comboBox_filetype->setCurrentText(SOUL->mDefaultFileType);
    ui->le_defaultfilepath->setText(SOUL->mDefaultFilePath);
    ui->chb_autocompletefiletype->setChecked(SOUL->mAutoCompleteFileType);
    ui->chb_autoaddlinemark->setChecked(SOUL->mAutoCompleteLineIndicator);
    ui->chb_rotatechecker->setChecked(SOUL->mAutoRotateJudger);
    ui->chb_autoaddprecision->setChecked(SOUL->mAutoCompleteFileType);
}

normal2widget::~normal2widget()
{
    delete ui;
}

void normal2widget::on_btn_pathchoose_clicked()//选择路径
{
    QString newLoc=QFileDialog::getExistingDirectory(this,"select a file path");
    ui->le_defaultfilepath->setText(newLoc);
    NEW_FONT.mDefaultFilePath=newLoc;
}

void normal2widget::on_comboBox_filetype_currentTextChanged(const QString &arg1)
{
    NEW_FONT.mDefaultFileType=arg1;
}

void normal2widget::on_chb_autocompletefiletype_checkStateChanged(const Qt::CheckState &arg1)
{
    NEW_FONT.mAutoCompleteFileType=ui->chb_autocompletefiletype->isChecked();
}

void normal2widget::on_chb_autoaddlinemark_checkStateChanged(const Qt::CheckState &arg1)
{
    NEW_FONT.mAutoCompleteLineIndicator=ui->chb_autoaddlinemark->isChecked();
}

void normal2widget::on_chb_rotatechecker_checkStateChanged(const Qt::CheckState &arg1)
{
    NEW_FONT.mAutoRotateJudger=ui->chb_rotatechecker->isChecked();
}

void normal2widget::on_chb_autoaddprecision_checkStateChanged(const Qt::CheckState &arg1)
{
    NEW_FONT.mAutoAddPrecision=ui->chb_autoaddprecision->isChecked();
}

void normal2widget::le_defaultTextChange()
{
    NEW_FONT.mDefaultFilePath=ui->le_defaultfilepath->text();
}

void normal2widget::on_btn_apply_clicked()//应用
{
    NEW_FONT.mDefaultFileType=ui->comboBox_filetype->currentText();
    NEW_FONT.mDefaultFilePath=ui->le_defaultfilepath->text();
    NEW_FONT.mAutoCompleteFileType=ui->chb_autocompletefiletype->isChecked();
    NEW_FONT.mAutoCompleteLineIndicator=ui->chb_autoaddlinemark->isChecked();
    NEW_FONT.mAutoRotateJudger=ui->chb_rotatechecker->isChecked();
    NEW_FONT.mDefaultFilePath=ui->le_defaultfilepath->text();
    NEW_FONT.mAutoAddPrecision=ui->chb_autoaddprecision->isChecked();

    SOUL->CoverupNormal2(NEW_FONT);

    QString appPath=QCoreApplication::applicationDirPath();
    QString iniName="settings.ini";
    QString FulliniFileName=appPath+"/"+iniName;

    SettingsIn(FulliniFileName,QString("normal2"),QString("defaultfilepath"),NEW_FONT.mDefaultFilePath);
    SettingsIn(FulliniFileName,QString("normal2"),QString("defaultfiletype"),NEW_FONT.mDefaultFileType);
    SettingsIn(FulliniFileName,QString("normal2"),QString("autocompletefiletype"),NEW_FONT.mAutoCompleteFileType);
    SettingsIn(FulliniFileName,QString("normal2"),QString("autocompletelineindicator"),NEW_FONT.mAutoCompleteLineIndicator);
    SettingsIn(FulliniFileName,QString("normal2"),QString("autorotatejudger"),NEW_FONT.mAutoRotateJudger);
    SettingsIn(FulliniFileName,QString("normal2"),QString("autoaddprecision"),NEW_FONT.mAutoAddPrecision);
}
