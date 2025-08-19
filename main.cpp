#include "highlighteditor.h"
#include <QApplication>
#include"textfont.h"
#include"myfiletools.h"

TEXTFONT * SOUL=nullptr;
TEXTFONT NEW_FONT;

//关键词设置高亮的编辑器
int main(int argc, char *argv[])
{
    // MyFileTools test;
    // test.readLargeFileBychunk("D:/QT_CODE/HighLightEditor/testfile/T103DLargest_10.MPF");

    QApplication a(argc, argv);

    SOUL=new TEXTFONT();

    QFile firstrun("login.txt");
    if(firstrun.exists())
    {
        SOUL->settingsRead();
        NEW_FONT.settingsRead();
    }
    else
    {
        if(!firstrun.open(QIODevice::WriteOnly | QIODevice::Text))
        {
            qDebug()<<"启动失败";
            return 0;
        }
    }

    InitMap(MAP);
    InitColorMAP(ColorMAP);
    InitMenuTextColorMAP(MenuTextColorMAP);

    // OptionWindow=new option();
    // FontFamilyWindow=new FontFamilyWidget();


    HighLightEditor w;





    w.show();




    return a.exec();
}
