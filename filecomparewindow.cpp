#include "filecomparewindow.h"
#include "ui_filecomparewindow.h"

filecomparewindow::filecomparewindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::filecomparewindow)
{
    ui->setupUi(this);

    ui->textBrowser_from->setVerticalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
    ui->textBrowser_from->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
    QSizePolicy policy_from = ui->textBrowser_from->sizePolicy();
    policy_from.setHorizontalPolicy(QSizePolicy::Maximum);
    ui->textBrowser_from->setSizePolicy(policy_from);
    ui->textBrowser_from->setMinimumWidth(10);//设置行标指示器的宽度
    ui->textBrowser_from->setMaximumWidth(50);

    ui->textBrowser_to->setVerticalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
    ui->textBrowser_to->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
    QSizePolicy policy_body = ui->textBrowser_to->sizePolicy();
    policy_body.setHorizontalPolicy(QSizePolicy::Maximum);
    ui->textBrowser_to->setSizePolicy(policy_body);
    ui->textBrowser_to->setMinimumWidth(10);//设置行标指示器的宽度
    ui->textBrowser_to->setMaximumWidth(50);

    ui->horizontalLayout_option->setContentsMargins(0, 0, 0, 0); // 布局边缘留边距
    ui->horizontalLayout_option->setSpacing(0); // 部件间间距
    ui->horizontalLayout_body->setContentsMargins(0, 0, 0, 0); // 布局边缘留边距
    ui->horizontalLayout_body->setSpacing(0); // 部件间间距
    ui->verticalLayout->setContentsMargins(0, 0, 0, 0); // 布局边缘留边距
    ui->verticalLayout->setSpacing(0); // 部件间间距
    setLayout(ui->verticalLayout);
}

filecomparewindow::~filecomparewindow()
{
    delete ui;
}
