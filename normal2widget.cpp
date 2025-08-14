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
