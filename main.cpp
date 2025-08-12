#include "highlighteditor.h"

#include <QApplication>

//关键词设置高亮的编辑器
int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    HighLightEditor w;
    w.show();
    return a.exec();
}
