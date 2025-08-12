#ifndef PALETTE_H
#define PALETTE_H

#include<QColor>
#include<vector>
#include<unordered_map>
#include<string>

std::vector<std::vector<QColor>>Palette=
{
    //0                       1                         2                       3                       4                       5                       6                   7                       8                       9                       10                      11                      12                      13                      14                      15                      16                      17                      18
    //X                       Y                         Z                       A                       B                       C                       XP                  YP                      ZP                      AP                      BP                      CP                      NUM                     STRING                  TOOL                    G0                      G1                      G2                      G3
    {QColor(255, 102, 102),   QColor(102, 255, 102),    QColor(102, 102, 255),  QColor(255, 204, 204),  QColor(204, 255, 204),  QColor(204, 204, 255),  QColor(68, 68, 68), QColor(85, 102, 119),   QColor(102, 85, 68),    QColor(119, 119, 119),  QColor(102, 136, 119),  QColor(119, 102, 136),  QColor(179, 136, 255),  QColor(255, 170, 85),   QColor(170, 221, 0),    QColor(0, 102, 204),    QColor(255, 127, 127),  QColor(64, 224, 208),   QColor(255, 215, 0)        },
    {           },
    {           },
    {           },
    {           },
    {           }
};

int StyleIndex=0;//默认等于0
//需要用QColor的时候就是Palette[StyleIndex][MAP[X|XP]]
std::unordered_map<std::string,int>MAP;
void InitMap(std::unordered_map<std::string,int>&MAP);

#endif // PALETTE_H
