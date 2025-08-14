#include "copilotwidget.h"
#include "ui_copilotwidget.h"

Copilotwidget::Copilotwidget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Copilotwidget)
{
    ui->setupUi(this);
}

Copilotwidget::~Copilotwidget()
{
    delete ui;
}
