#include "colorwindow.h"
#include "ui_colorwindow.h"

colorwindow::colorwindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::colorwindow)
{
    ui->setupUi(this);

    setAttribute(Qt::WA_DeleteOnClose,true);//窗口关闭时销毁该对象
}

colorwindow::~colorwindow()
{
    delete ui;
}
