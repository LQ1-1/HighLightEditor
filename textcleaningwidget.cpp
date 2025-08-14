#include "textcleaningwidget.h"
#include "ui_textcleaningwidget.h"

textcleaningwidget::textcleaningwidget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::textcleaningwidget)
{
    ui->setupUi(this);
}

textcleaningwidget::~textcleaningwidget()
{
    delete ui;
}
