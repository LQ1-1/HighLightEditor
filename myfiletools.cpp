#include "myfiletools.h"

MyFileTools::MyFileTools() {}

MyFileTools::MyFileTools(const QString &FILENAME)
{
    this->TargetFile=FILENAME;
}

void MyFileTools::readLargeFileBychunk(const QString &filepath)
{
    QFile openfile(filepath);
    if(!openfile.open(QIODevice::ReadOnly | QIODevice::Text))
    {
        QMessageBox::information(nullptr,"error",QString("无法打开文件:%1\n%2").arg(filepath).arg(openfile.errorString()));
        qDebug() << "无法打开文件:" << filepath << "\n错误信息:" << openfile.errorString();
        return ;
    }

    const qint64 bufferSize=1024*1024;//每次读取1MB
    QByteArray buffer;
    while(!openfile.atEnd())
    {
        buffer=openfile.read(bufferSize);

        //这个是每次读取到的内容
        QString text=QString::fromLocal8Bit(buffer);//转化为QString
        this->fragmentContent=text;
        this->UP=true;

        while(this->UP){}
        // qDebug()<<"already read : "<<buffer.size();
        // qDebug()<<text;
    }
    this->CLEAR=true;
}

void LargeFileLoader_Utf8(multitexteditwindow *&mtew , MyFileTools &tool)
{
    QFile openfile(tool.TargetFile);
    if(!openfile.open(QIODevice::ReadOnly | QIODevice::Text))
    {
        QMessageBox::information(nullptr,"error",QString("无法打开文件:%1\n%2").arg(tool.TargetFile).arg(openfile.errorString()));
        qDebug() << "无法打开文件:" << tool.TargetFile << "\n错误信息:" << openfile.errorString();
        return ;
    }

    const qint64 bufferSize=256*256;//每次读取1/16MB
    QByteArray buffer;
    while(!openfile.atEnd())
    {
        buffer=openfile.read(bufferSize);

        //这个是每次读取到的内容
        QString text=QString::fromUtf8(buffer);//转化为QString
        tool.fragmentContent=text;
        tool.UP=true;

        qDebug()<<"already read : "<<buffer.size();
        // qDebug()<<text;

        emit mtew->Appendding(tool.fragmentContent);
    }
    tool.CLEAR=true;
}

void LargeFileLoader_System(multitexteditwindow *&mtew, MyFileTools &tool)
{
    QFile openfile(tool.TargetFile);
    if(!openfile.open(QIODevice::ReadOnly | QIODevice::Text))
    {
        QMessageBox::information(nullptr,"error",QString("无法打开文件:%1\n%2").arg(tool.TargetFile).arg(openfile.errorString()));
        qDebug() << "无法打开文件:" << tool.TargetFile << "\n错误信息:" << openfile.errorString();
        return ;
    }

    const qint64 bufferSize=256*256;//每次读取1/16MB
    QByteArray buffer;
    while(!openfile.atEnd())
    {
        buffer=openfile.read(bufferSize);

        //这个是每次读取到的内容
        QString text=QString::fromLocal8Bit(buffer);//转化为QString
        tool.fragmentContent=text;
        tool.UP=true;

        qDebug()<<"already read : "<<buffer.size();
        // qDebug()<<text;

        emit mtew->Appendding(tool.fragmentContent);
    }
    tool.CLEAR=true;
}
