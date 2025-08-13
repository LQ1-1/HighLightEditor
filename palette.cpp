#include"palette.h"

std::vector<std::vector<QColor>>Palette=
    {
        //0                       1                         2                       3                       4                       5                       6                       7                       8                       9                       10                      11                      12                      13                      14                      15                      16                      17                      18
        //X                       Y                         Z                       A                       B                       C                       XP                      YP                      ZP                      AP                      BP                      CP                      NUM                     STRING                  TOOL                    G0                      G1                      G2                      G3
        {QColor(255, 102, 102),   QColor(102, 255, 102),    QColor(102, 102, 255),  QColor(255, 204, 204),  QColor(204, 255, 204),  QColor(204, 204, 255),  QColor(200, 200, 200),  QColor(180, 200, 220),  QColor(220, 180, 150),  QColor(220, 220, 220),  QColor(180, 220, 190),  QColor(200, 180, 220),  QColor(179, 136, 255),  QColor(255, 170, 85),   QColor(170, 221, 0),    QColor(0, 102, 204),    QColor(255, 127, 127),  QColor(64, 224, 208),   QColor(255, 215, 0)        },
        {QColor(255, 0, 0),       QColor(0, 255, 0),        QColor(0, 0, 255),      QColor(255, 153, 153),  QColor(153, 255, 153),  QColor(153, 153, 255),  QColor(180, 180, 180),  QColor(150, 200, 200),  QColor(200, 180, 150),  QColor(200, 200, 200),  QColor(180, 200, 180),  QColor(200, 180, 200),  QColor(179, 136, 255),  QColor(255, 170, 85),   QColor(170, 221, 0),    QColor(0, 102, 204),    QColor(255, 127, 127),  QColor(64, 224, 208),   QColor(255, 215, 0)        },
        {QColor(220, 60, 60),     QColor(60, 220, 60),      QColor(60, 60, 220),    QColor(240, 160, 160),  QColor(160, 240, 160),  QColor(160, 160, 240),  QColor(200, 180, 180),  QColor(180, 200, 180),  QColor(180, 180, 200),  QColor(200, 180, 180),  QColor(180, 200, 180),  QColor(180, 180, 200),  QColor(180, 100, 220),  QColor(220, 150, 80),   QColor(100, 200, 100),  QColor(80, 150, 220),   QColor(240, 120, 120),  QColor(70, 200, 200),   QColor(220, 200, 80)       },
        {QColor(200, 50, 50),     QColor(50, 200, 50),      QColor(50, 50, 200),    QColor(230, 150, 150),  QColor(150, 230, 150),  QColor(150, 150, 230),  QColor(210, 190, 190),  QColor(190, 210, 190),  QColor(190, 190, 210),  QColor(210, 190, 190),  QColor(190, 210, 190),  QColor(190, 190, 210),  QColor(160, 80, 200),   QColor(200, 130, 60),   QColor(80, 180, 80),    QColor(60, 140, 200),   QColor(220, 100, 100),  QColor(60, 180, 180),   QColor(200, 180, 60)       },
        {QColor(230, 70, 70),     QColor(70, 230, 70),      QColor(70, 70, 230),    QColor(245, 180, 180),  QColor(180, 245, 180),  QColor(180, 180, 245),  QColor(220, 200, 200),  QColor(200, 220, 200),  QColor(200, 200, 220),  QColor(220, 200, 200),  QColor(200, 220, 200),  QColor(200, 200, 220),  QColor(180, 100, 220),  QColor(240, 160, 80),   QColor(100, 220, 100),  QColor(80, 180, 240),   QColor(240, 120, 160),  QColor(80, 220, 220),   QColor(240, 200, 80)       },
        {QColor(178, 91, 61),     QColor(91, 138, 66),      QColor(72, 101, 145),   QColor(210, 158, 137),  QColor(158, 190, 137),  QColor(137, 158, 190),  QColor(200, 180, 170),  QColor(180, 200, 170),  QColor(170, 180, 200),  QColor(200, 180, 170),  QColor(180, 200, 170),  QColor(170, 180, 200),  QColor(158, 112, 72),   QColor(112, 158, 72),   QColor(72, 112, 158),   QColor(190, 137, 97),   QColor(137, 97, 190),   QColor(97, 190, 137),   QColor(190, 158, 112)      }
};

std::unordered_map<std::string,int>MAP;

void InitMap(std::unordered_map<std::string,int>&MAP)
{
    MAP["X"]=0;
    MAP["Y"]=1;
    MAP["Z"]=2;

    MAP["A"]=3;
    MAP["B"]=4;
    MAP["C"]=5;

    MAP["XP"]=6;
    MAP["YP"]=7;
    MAP["ZP"]=8;

    MAP["AP"]=9;
    MAP["BP"]=10;
    MAP["CP"]=11;

    MAP["NUM"]=12;
    MAP["STRING"]=13;
    MAP["TOOL"]=14;

    MAP["G0"]=15;
    MAP["G1"]=16;
    MAP["G2"]=17;
    MAP["G3"]=18;
}
