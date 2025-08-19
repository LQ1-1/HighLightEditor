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

void SettingsIn(const QString &FulliniFileName,const QString &Group,const QString &Key,const QString &Value);

void SettingsIn(const QString &FulliniFileName,const QString &Group,const QString &Key,const int &Value);

void SettingsIn(const QString &FulliniFileName,const QString &Group,const QString &Key,const bool &Value);

void SettingsIn(const QString &FulliniFileName,const QString &Group,const QString &Key,const std::string &Value);

QVariant SettingsOut(const QString &FulliniFileName,const QString &Group,const QString &Key);


#endif // MYSMALLTOOLS_H
