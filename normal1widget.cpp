#include "normal1widget.h"
#include "ui_normal1widget.h"

normal1widget::normal1widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::normal1widget)
{
    ui->setupUi(this);

    ui->comboBox_colortheme->setCurrentText(QString::fromStdString(SOUL->mBackgroundColor));
    ui->comboBox_menutextcolor->setCurrentText(QString::fromStdString(SOUL->mMenuBarTextColor));
    ui->chb_canceltoolbar->setChecked(SOUL->mToolBar);
}

normal1widget::~normal1widget()
{
    delete ui;
}

void normal1widget::on_comboBox_colortheme_currentTextChanged(const QString &arg1)
{
    NEW_FONT.mBackgroundColor=arg1.toStdString();
}

void normal1widget::on_comboBox_menutextcolor_currentTextChanged(const QString &arg1)
{
    NEW_FONT.mMenuBarTextColor=arg1.toStdString();
}

void normal1widget::on_chb_canceltoolbar_checkStateChanged(const Qt::CheckState &arg1)
{
    NEW_FONT.mToolBar=ui->chb_canceltoolbar->isChecked();
}

void normal1widget::on_btn_apply_clicked()
{
    SOUL->CoverupNormal1(NEW_FONT);
    emit SOUL->BackgroundColorChange();

    QString appPath=QCoreApplication::applicationDirPath();
    QString iniName="settings.ini";
    QString FulliniFileName=appPath+"/"+iniName;

    SettingsIn(FulliniFileName,QString("normal1"),QString("backgroundcolor"),NEW_FONT.mBackgroundColor);
    SettingsIn(FulliniFileName,QString("normal1"),QString("menutextcolor"),NEW_FONT.mMenuBarTextColor);
    SettingsIn(FulliniFileName,QString("normal1"),QString("canceltoolbox"),NEW_FONT.mToolBar);
}
