#ifndef MYFILETOOLS_H
#define MYFILETOOLS_H

#include<QString>
#include<QFile>
#include<QDebug>
#include<QByteArray>
// #include<QtConcurrent>
#include<QMessageBox>
#include<future>
#include<atomic>
#include<thread>
#include"multitexteditwindow.h"

class MyFileTools
{
public:
    QString TargetFile;

    QString fragmentContent;

    MyFileTools();
    MyFileTools(const QString &FILENAME);

    bool CLEAR=false;//标志内容全部读取完成

    bool UP=false;//单次内容读取完毕后标记UP为true将字符串接上去，然后再标记为false

    void readLargeFileBychunk(const QString &filepath);

    void readLargeFileAsync(const QString &filepath);

};

void LargeFileLoader_Utf8(multitexteditwindow *&mtew, MyFileTools &tool);

void LargeFileLoader_System(multitexteditwindow *&mtew, MyFileTools &tool);

#endif // MYFILETOOLS_H
