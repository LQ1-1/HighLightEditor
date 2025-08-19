#include"MySmallTools.h"
#include<string>
#include<QCryptographicHash>
#include<QDebug>

int MyToNum(const QString &target)
{
    int res=0;
    std::string temp=target.toStdString();
    for(int i=0;i<temp.size()/2;i++)
    {
        char step=temp[i];
        temp[i]=temp[temp.size()-1-i];
        temp[temp.size()-1-i]=step;
    }

    for(int i=0;i<temp.size();i++)
    {
        res+=(temp[i]-'0')*pow(10,i);
    }
    return res;
}

QString PassWordHash_SHA256(const QString &str)
{
    QCryptographicHash hashprocess(QCryptographicHash::Sha256);
    hashprocess.addData(str.toUtf8());
    QByteArray res=hashprocess.result();
    return res.toHex().toUpper();
}

void DateChecker(QString &str)
{
    for(int i=str.size()-1,countch=0,countnum=0;countch<2;i--)
    {
        if(str[i]>'9' || str[i]<'0')
        {
            countch++;
            if(countnum<2)
            {
                str.insert(i+1,QChar('0'));
                countnum++;
            }
            countnum=0;
            continue;
        }
        else
        {
            countnum++;
        }
    }
}

void MyStringReverse(QString &str)
{
    for(int i=0;i<str.size()/2;i++)
    {
        QChar temp=str[i];
        str[i]=str[str.size()-i-1];
        str[str.size()-i-1]=temp;
    }
}

void SettingsIn(const QString &FulliniFileName,const QString &Group,const QString &Key ,const QString &Value)
{
    QSettings *settings=new QSettings(FulliniFileName,QSettings::IniFormat);
    settings->beginGroup(Group);
    settings->setValue(Key,Value);
    settings->endGroup();
    delete settings;
}

void SettingsIn(const QString &FulliniFileName, const QString &Group,const QString &Key ,const int &Value)
{
    QSettings *settings=new QSettings(FulliniFileName,QSettings::IniFormat);
    settings->beginGroup(Group);
    settings->setValue(Key,Value);
    settings->endGroup();
    delete settings;
}

void SettingsIn(const QString &FulliniFileName, const QString &Group, const QString &Key, const bool &Value)
{
    QSettings *settings=new QSettings(FulliniFileName,QSettings::IniFormat);
    settings->beginGroup(Group);
    settings->setValue(Key,Value);
    settings->endGroup();
    delete settings;
}

void SettingsIn(const QString &FulliniFileName, const QString &Group, const QString &Key, const std::string &Value)
{
    QSettings *settings=new QSettings(FulliniFileName,QSettings::IniFormat);
    settings->beginGroup(Group);
    QString str=QString::fromStdString(Value);
    settings->setValue(Key,str);
    settings->endGroup();
    delete settings;
}

QVariant SettingsOut(const QString &FulliniFileName, const QString &Group, const QString &Key)
{
    QSettings *settings=new QSettings(FulliniFileName,QSettings::IniFormat);
    settings->beginGroup(Group);
    QVariant res=settings->value(Key,"");
    settings->endGroup();
    delete settings;
    return res;
}
