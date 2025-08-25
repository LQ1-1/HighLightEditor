#include "filecompare.h"
#include "ui_filecompare.h"

filecompare::filecompare(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::filecompare)
{
    ui->setupUi(this);


}

filecompare::~filecompare()
{
    delete ui;
}
