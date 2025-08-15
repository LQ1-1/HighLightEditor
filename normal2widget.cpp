#include "normal2widget.h"
#include "ui_normal2widget.h"

normal2widget::normal2widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::normal2widget)
{
    ui->setupUi(this);
}

normal2widget::~normal2widget()
{
    delete ui;
}

void normal2widget::on_btn_pathchoose_clicked()//旋转路径
{

}

void normal2widget::on_comboBox_filetype_currentTextChanged(const QString &arg1)
{

}

void normal2widget::on_chb_autocompletefiletype_checkStateChanged(const Qt::CheckState &arg1)
{

}

void normal2widget::on_checkBox_checkStateChanged(const Qt::CheckState &arg1)
{

}

void normal2widget::on_checkBox_2_checkStateChanged(const Qt::CheckState &arg1)
{

}

void normal2widget::on_btn_apply_clicked()//应用
{

}
