#include "lineeditindicatorwindow.h"
#include "ui_lineeditindicatorwindow.h"

LineEditIndicatorWindow::LineEditIndicatorWindow(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::LineEditIndicatorWindow)
{
    ui->setupUi(this);

}

LineEditIndicatorWindow::~LineEditIndicatorWindow()
{
    delete ui;
}


void LineEditIndicatorWindow::paintEvent(QPaintEvent *event)
{
    QPainter painter(this);
    painter.fillRect(event->rect(),Qt::lightGray);

    // QTextBlock block=


}


void LineEditIndicatorWindow::paintEvent(QPain)
{

}
