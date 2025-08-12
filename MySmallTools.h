#ifndef MYSMALLTOOLS_H
#define MYSMALLTOOLS_H

#include<QString>
#include<QChar>
#include<cmath>
#include<QCryptographicHash>

int MyToNum(const QString &target);
QString PassWordHash_SHA256(const QString &str);
void DateChecker(QString &str);
void MyStringReverse(QString &str);

#endif // MYSMALLTOOLS_H
