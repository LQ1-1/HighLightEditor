#ifndef PALETTE_H
#define PALETTE_H

#include<QColor>
#include<vector>
#include<unordered_map>
#include<string>

extern std::vector<std::vector<QColor>>Palette;
extern std::vector<QColor>BackgroundColor;
extern std::vector<QColor>MenuTextColor;

//需要用QColor的时候就是Palette[StyleIndex][MAP[X|XP]]
extern std::unordered_map<std::string,int>MAP;
extern std::unordered_map<std::string,int>ColorMAP;
extern std::unordered_map<std::string,int>MenuTextColorMAP;

extern QColor cG0Line;
extern QColor cNnumText;

void InitMap(std::unordered_map<std::string,int>&MAP);
void InitColorMAP(std::unordered_map<std::string,int>&ColorMAP);
void InitMenuTextColorMAP(std::unordered_map<std::string,int>&MenuTextColorMAP);

#endif // PALETTE_H
