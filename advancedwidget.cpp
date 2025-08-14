#include "advancedwidget.h"
#include "ui_advancedwidget.h"

advancedwidget::advancedwidget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::advancedwidget)
{
    ui->setupUi(this);
}

advancedwidget::~advancedwidget()
{
    delete ui;
}
