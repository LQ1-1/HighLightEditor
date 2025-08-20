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
void DateChecker(QString &str);
void MyStringReverse(QString &str);

//一般设置信息
void SettingsIn(const QString &FulliniFileName,const QString &Group,const QString &Key,const QString &Value);

void SettingsIn(const QString &FulliniFileName,const QString &Group,const QString &Key,const int &Value);

void SettingsIn(const QString &FulliniFileName,const QString &Group,const QString &Key,const bool &Value);

void SettingsIn(const QString &FulliniFileName,const QString &Group,const QString &Key,const std::string &Value);

bool RotateCheck(double x1,double y1,double z1,double x2,double y2,double z2,double r);

bool RotateCheck(int x1,int y1,int z1,int x2,int y2,int z2,int r);

QVariant SettingsOut(const QString &FulliniFileName,const QString &Group,const QString &Key);

//[以关键词为组名]组里面有1.关键字(keyword) 2.partner 3.颜色R,G,B各种键名一样
void CustomKeywordSettingsIn(const QString &FulliniFileName,const QString &Group,const QString &Key,const QString &value);

void CustomKeywordSettingsIn(const QString &FulliniFileName,const QString &Group,const QString &Key,const int &value);

void CustomKeywordSettingsIn(const QString &FulliniFileName,const QString &Group,const QString &Key,const bool &value);

struct CustomKeywordObject
{
    QString key;
    QString partner;

    int R;
    int G;
    int B;
};

QList<CustomKeywordObject> CustomKeywordSettingsRead();

#endif // MYSMALLTOOLS_H
