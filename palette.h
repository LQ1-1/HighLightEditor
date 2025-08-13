#ifndef PALETTE_H
#define PALETTE_H

#include<QColor>
#include<vector>
#include<unordered_map>
#include<string>

extern std::vector<std::vector<QColor>>Palette;


//需要用QColor的时候就是Palette[StyleIndex][MAP[X|XP]]
extern std::unordered_map<std::string,int>MAP;

void InitMap(std::unordered_map<std::string,int>&MAP);

#endif // PALETTE_H
