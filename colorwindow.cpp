#include "colorwindow.h"
#include "ui_colorwindow.h"
#include"customerkeyworditem.h"

std::vector<QColor>colors=
{
    QColor(153, 51, 255),//0
    QColor(160, 82, 45),//1
    QColor(34, 119, 119),//2
    QColor(255, 204, 229),//3
    QColor(19, 38, 119),//4
    QColor(250, 235, 215),//5
    QColor(64, 64, 80),//6
    QColor(255, 127, 80),//7
    QColor(173, 216, 230),//8
    QColor(150, 75, 30),//9

    QColor(128, 0, 32),//10
    QColor(255, 105, 180),//11
    QColor(178, 34, 34),//12
    QColor(255, 99, 71),//13
    QColor(255, 0, 127),//14
    QColor(230, 57, 70),//15
    QColor(218, 41, 28),//16
    QColor(255, 160, 122),//17
    QColor(191, 64, 64),//18
    QColor(255, 51, 102),//19

    QColor(0, 34, 255),//20
    QColor(225, 245, 254),//21
    QColor(0, 0, 139),//22
    QColor(72, 201, 176),//23
    QColor(91, 140, 90),//24
    QColor(0, 49, 83),//25
    QColor(144, 202, 249),//26
    QColor(0, 128, 128),//27
    QColor(102, 204, 255),//28
    QColor(74, 144, 226),//29

    QColor(131, 197, 171),//30
    QColor(128, 128, 0),//31
    QColor(0, 64, 32),//32
    QColor(152, 255, 152),//33
    QColor(69, 90, 100),//34
    QColor(57, 255, 20),//35
    QColor(140, 188, 131),//36
    QColor(80, 200, 120),//37
    QColor(75, 83, 32),//38
    QColor(0, 168, 107),//39

    QColor(210, 105, 30),//40
    QColor(255, 247, 0),//41
    QColor(139, 69, 19),//42
    QColor(255, 127, 80),//43
    QColor(196, 164, 132),//44
    QColor(255, 140, 0),//45
    QColor(255, 229, 180),//46
    QColor(255, 153, 102),//47
    QColor(255, 251, 240),//48
    QColor(255, 69, 0),//49

    QColor(153, 102, 204),//50
    QColor(209, 146, 117),//51
    QColor(75, 0, 130),//52
    QColor(255, 228, 225),//53
    QColor(176, 196, 222),//54
    QColor(255, 102, 204),//55
    QColor(150, 123, 182),//56
    QColor(255, 181, 197),//57
    QColor(74, 20, 140),//58
    QColor(255, 230, 230),//59

    QColor(127, 0, 31),//60
    QColor(11, 83, 148),//61
    QColor(255, 0, 102),//62
    QColor(205, 50, 0),//63
    QColor(122, 183, 136),//64
    QColor(0, 0, 0),//65
    QColor(0, 50, 205),//66
    QColor(0, 255, 0),//67
    QColor(255, 166, 51),//68
    QColor(255, 235, 205),//69
};

colorwindow::colorwindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::colorwindow)
{
    ui->setupUi(this);

    for(int i=1;i<=70;i++)
    {
        QPushButton * NEW=findChild<QPushButton*>(QString("pushButton_%1").arg(i));

        QPalette pc;
        pc.setColor(QPalette::Button,colors[i-1]);

        if(NEW)
        {
            NEW->setPalette(pc);
        }
    }


    customerkeyworditem *parentwindow=qobject_cast<customerkeyworditem*>(parent);
    connect(this,&colorwindow::ColorConfirm,parentwindow,&customerkeyworditem::colorChoosingAction);

    setAttribute(Qt::WA_DeleteOnClose,true);//窗口关闭时销毁该对象
}

colorwindow::colorwindow(QColor &chosecolor, QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::colorwindow)
{
    ui->setupUi(this);

    for(int i=1;i<=70;i++)
    {
        QPushButton * NEW=findChild<QPushButton*>(QString("pushButton_%1").arg(i));

        QPalette pc;
        pc.setColor(QPalette::Button,colors[i-1]);

        if(NEW)
        {
            NEW->setPalette(pc);
        }
    }


    customerkeyworditem *parentwindow=qobject_cast<customerkeyworditem*>(parent);
    connect(this,&colorwindow::ColorConfirm,parentwindow,&customerkeyworditem::colorChoosingAction);

    QPalette pc_btn;
    pc_btn.setColor(QPalette::Button,chosecolor);
    ui->btn_chose->setPalette(pc_btn);

    setAttribute(Qt::WA_DeleteOnClose,true);//窗口关闭时销毁该对象
}

colorwindow::~colorwindow()
{
    delete ui;
}

void colorwindow::on_pushButton_1_clicked()
{
    this->colorchose=ui->pushButton_1->palette().color(QPalette::Button);

    // qDebug()<<this->colorchose.red()<<" "<<this->colorchose.green()<<" "<<this->colorchose.blue();
    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_2_clicked()
{
    this->colorchose=ui->pushButton_2->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_3_clicked()
{
    this->colorchose=ui->pushButton_3->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_4_clicked()
{
    this->colorchose=ui->pushButton_4->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_5_clicked()
{
    this->colorchose=ui->pushButton_5->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_6_clicked()
{
    this->colorchose=ui->pushButton_6->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_7_clicked()
{
    this->colorchose=ui->pushButton_7->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_8_clicked()
{
    this->colorchose=ui->pushButton_8->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_9_clicked()
{
    this->colorchose=ui->pushButton_9->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_10_clicked()
{
    this->colorchose=ui->pushButton_10->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_11_clicked()
{
    this->colorchose=ui->pushButton_11->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_12_clicked()
{
    this->colorchose=ui->pushButton_12->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_13_clicked()
{
    this->colorchose=ui->pushButton_13->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_14_clicked()
{
    this->colorchose=ui->pushButton_14->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_15_clicked()
{
    this->colorchose=ui->pushButton_15->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_16_clicked()
{
    this->colorchose=ui->pushButton_16->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_17_clicked()
{
    this->colorchose=ui->pushButton_17->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_18_clicked()
{
    this->colorchose=ui->pushButton_18->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_19_clicked()
{
    this->colorchose=ui->pushButton_19->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_20_clicked()
{
    this->colorchose=ui->pushButton_20->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_21_clicked()
{
    this->colorchose=ui->pushButton_21->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_22_clicked()
{
    this->colorchose=ui->pushButton_22->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_23_clicked()
{
    this->colorchose=ui->pushButton_23->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_24_clicked()
{
    this->colorchose=ui->pushButton_24->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_25_clicked()
{
    this->colorchose=ui->pushButton_25->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_26_clicked()
{
    this->colorchose=ui->pushButton_26->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_27_clicked()
{
    this->colorchose=ui->pushButton_27->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_28_clicked()
{
    this->colorchose=ui->pushButton_28->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_29_clicked()
{
    this->colorchose=ui->pushButton_29->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_30_clicked()
{
    this->colorchose=ui->pushButton_30->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_31_clicked()
{
    this->colorchose=ui->pushButton_31->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_32_clicked()
{
    this->colorchose=ui->pushButton_32->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_33_clicked()
{
    this->colorchose=ui->pushButton_33->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_34_clicked()
{
    this->colorchose=ui->pushButton_34->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_35_clicked()
{
    this->colorchose=ui->pushButton_35->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_36_clicked()
{
    this->colorchose=ui->pushButton_36->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_37_clicked()
{
    this->colorchose=ui->pushButton_37->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_38_clicked()
{
    this->colorchose=ui->pushButton_38->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_39_clicked()
{
    this->colorchose=ui->pushButton_39->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_40_clicked()
{
    this->colorchose=ui->pushButton_40->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_41_clicked()
{
    this->colorchose=ui->pushButton_41->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_42_clicked()
{
    this->colorchose=ui->pushButton_42->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_43_clicked()
{
    this->colorchose=ui->pushButton_43->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_44_clicked()
{
    this->colorchose=ui->pushButton_44->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_45_clicked()
{
    this->colorchose=ui->pushButton_45->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_46_clicked()
{
    this->colorchose=ui->pushButton_46->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_47_clicked()
{
    this->colorchose=ui->pushButton_47->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_48_clicked()
{
    this->colorchose=ui->pushButton_48->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_49_clicked()
{
    this->colorchose=ui->pushButton_49->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_50_clicked()
{
    this->colorchose=ui->pushButton_50->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_51_clicked()
{
    this->colorchose=ui->pushButton_51->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_52_clicked()
{
    this->colorchose=ui->pushButton_52->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_53_clicked()
{
    this->colorchose=ui->pushButton_53->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_54_clicked()
{
    this->colorchose=ui->pushButton_54->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_55_clicked()
{
    this->colorchose=ui->pushButton_55->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_56_clicked()
{
    this->colorchose=ui->pushButton_56->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_57_clicked()
{
    this->colorchose=ui->pushButton_57->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_58_clicked()
{
    this->colorchose=ui->pushButton_58->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_59_clicked()
{
    this->colorchose=ui->pushButton_59->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_60_clicked()
{
    this->colorchose=ui->pushButton_60->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_61_clicked()
{
    this->colorchose=ui->pushButton_61->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_62_clicked()
{
    this->colorchose=ui->pushButton_62->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_63_clicked()
{
    this->colorchose=ui->pushButton_63->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_64_clicked()
{
    this->colorchose=ui->pushButton_64->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_65_clicked()
{
    this->colorchose=ui->pushButton_65->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_66_clicked()
{
    this->colorchose=ui->pushButton_66->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_67_clicked()
{
    this->colorchose=ui->pushButton_67->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_68_clicked()
{
    this->colorchose=ui->pushButton_68->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_69_clicked()
{
    this->colorchose=ui->pushButton_69->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_pushButton_70_clicked()
{
    this->colorchose=ui->pushButton_70->palette().color(QPalette::Button);

    ui->le_r->setText(QString::number(this->colorchose.red()));
    ui->le_g->setText(QString::number(this->colorchose.green()));
    ui->le_b->setText(QString::number(this->colorchose.blue()));

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);
}


void colorwindow::on_btn_confirm_clicked()
{
    int R=MyToNum(ui->le_r->text());
    int G=MyToNum(ui->le_g->text());
    int B=MyToNum(ui->le_b->text());

    qDebug()<<"RGB input"<<R<<" "<<G<<" "<<B;

    this->colorchose=QColor(R,G,B);

    emit this->ColorConfirm(colorchose);

    QPalette pc;
    pc.setColor(QPalette::Button,colorchose);
    ui->btn_chose->setPalette(pc);

    deleteLater();
}

