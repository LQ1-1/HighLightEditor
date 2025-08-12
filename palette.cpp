#include"palette.h"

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
