#include "normal1widget.h"
#include "ui_normal1widget.h"

normal1widget::normal1widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::normal1widget)
{
    ui->setupUi(this);
}

normal1widget::~normal1widget()
{
    delete ui;
}

void normal1widget::on_comboBox_colortheme_currentTextChanged(const QString &arg1)
{

}

