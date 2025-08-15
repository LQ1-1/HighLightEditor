#include "highlighteditor.h"
#include <QApplication>
#include"textfont.h"

TEXTFONT * SOUL=nullptr;
TEXTFONT NEW_FONT;

//关键词设置高亮的编辑器
int main(int argc, char *argv[])
{
    //-------------使用数据库检查之前用户的设置-------------//


    //-------------使用数据库检查之前用户的设置-------------//

    SOUL=new TEXTFONT();

    InitMap(MAP);
    InitColorMAP(ColorMAP);
    InitMenuTextColorMAP(MenuTextColorMAP);

    QApplication a(argc, argv);

    // OptionWindow=new option();
    // FontFamilyWindow=new FontFamilyWidget();


    HighLightEditor w;





    w.show();




    return a.exec();
}
