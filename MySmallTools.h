#ifndef MYSMALLTOOLS_H
#define MYSMALLTOOLS_H

#include<QString>
#include<QChar>
#include<cmath>
#include<QCryptographicHash>//SHA256
#include<QSettings>
#include <QApplication>

int MyToNum(const QString &target);
QString PassWordHash_SHA256(const QString &str);
QString TurnIntoLowerCase(const QString &str);
void DateChecker(QString &str);
void MyStringReverse(QString &str);
void RegExpGrammerCheck(QString &str);

//一般设置信息
void SettingsIn(const QString &FulliniFileName,const QString &Group,const QString &Key,const QString &Value);

void SettingsIn(const QString &FulliniFileName,const QString &Group,const QString &Key,const int &Value);

void SettingsIn(const QString &FulliniFileName,const QString &Group,const QString &Key,const bool &Value);

void SettingsIn(const QString &FulliniFileName,const QString &Group,const QString &Key,const std::string &Value);

double MygetRadium(double x1,double y1,double z1,double x2,double y2,double z2);

bool RotateCheck(double x1,double y1,double z1,double x2,double y2,double z2,double r);//出现R2或者R3的时候再往上用最朴素的方法找得了，正则表达式太麻烦了，如果到不了直接警告

bool RotateCheck(int x1,int y1,int z1,int x2,int y2,int z2,int r);

bool RotateCheck(double x1, double y1, double z1, double x2, double y2, double z2, double cx, double cy, double cz);

bool CrossMultiplication(double x1, double y1, double z1, double x2, double y2, double z2, double cx, double cy, double cz);

QVariant SettingsOut(const QString &FulliniFileName,const QString &Group,const QString &Key);

//[以关键词为组名]组里面有1.关键字(Keyword) 2.Partner 3.颜色R,G,B各种键名一样              如果要加数字Partner里面就是Number,其他类型的话.....有待更新
void CustomKeywordSettingsIn(const QString &FulliniFileName,const QString &Group,const QString &Key,const QString &value);

void CustomKeywordSettingsIn(const QString &FulliniFileName,const QString &Group,const QString &Key,const int &value);

void CustomKeywordSettingsIn(const QString &FulliniFileName,const QString &Group,const QString &Key,const bool &value);

struct CustomKeywordObject
{
    QString Keyword;
    QString Partner;

    int R1;
    int G1;
    int B1;

    int R2;
    int G2;
    int B2;

    QString RegExp;
};

struct vec
{
    double vx;
    double vy;
    double vz;
};

QList<CustomKeywordObject> CustomKeywordSettingsRead(const QString &FulliniFileName);

void SettingsRemoveGroup(const QString &FulliniFileName,const QString &Group);

#endif // MYSMALLTOOLS_H
