#include "productinfowidget.h"
#include "ui_productinfowidget.h"

productinfowidget::productinfowidget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::productinfowidget)
{
    ui->setupUi(this);
}

productinfowidget::~productinfowidget()
{
    delete ui;
}
