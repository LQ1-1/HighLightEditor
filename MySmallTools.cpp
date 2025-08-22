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

bool RotateCheck(double x1,double y1,double z1,double x2,double y2,double z2,double r)
{
    double two=2.0;
    double distance=(x1-x2)*(x1-x2)+(y1-y2)*(y1-y2);
    distance=sqrt(distance);

    if(distance>two*r)
    {
        return false;
    }
    else
    {
        return true;
    }
}

bool RotateCheck(int x1,int y1,int z1,int x2,int y2,int z2,int r)
{
    double X1=(double)x1;
    double Y1=(double)y1;
    double Z1=(double)z1;
    double X2=(double)x2;
    double Y2=(double)y2;
    double Z2=(double)z2;
    double R=(double)r;
    bool res=RotateCheck(X1,Y1,Z1,X2,Y2,Z2,R);
    return res;
}

void CustomKeywordSettingsIn(const QString &FulliniFileName, const QString &Group, const QString &Key, const QString &value)
{
    QSettings *settings=new QSettings(FulliniFileName,QSettings::IniFormat);
    settings->beginGroup(Group);
    settings->setValue(Key,value);
    settings->endGroup();
    delete settings;
}

void CustomKeywordSettingsIn(const QString &FulliniFileName, const QString &Group, const QString &Key, const int &value)
{
    QSettings *settings=new QSettings(FulliniFileName,QSettings::IniFormat);
    settings->beginGroup(Group);
    settings->setValue(Key,value);
    settings->endGroup();
    delete settings;
}

void CustomKeywordSettingsIn(const QString &FulliniFileName, const QString &Group, const QString &Key, const bool &value)
{
    QSettings *settings=new QSettings(FulliniFileName,QSettings::IniFormat);
    settings->beginGroup(Group);
    settings->setValue(Key,value);
    settings->endGroup();
    delete settings;
}

QList<CustomKeywordObject> CustomKeywordSettingsRead(const QString &FulliniFileName)
{
    QList<CustomKeywordObject>res;

    QSettings *settings=new QSettings(FulliniFileName,QSettings::IniFormat);
    QStringList allgroups=settings->childGroups();
    for(int i=0;i<allgroups.size();i++)
    {
        CustomKeywordObject item;

        settings->beginGroup(allgroups[i]);

        // qDebug()<<allgroups[i];

        QStringList allkeys=settings->childKeys();

        // qDebug()<<allkeys.size();
        for(int j=0;j<allkeys.size();j++)
        {
            // qDebug()<<allkeys[j];
            if(allkeys[j]=="Keyword")
            {
                item.Keyword=settings->value(allkeys[j]).toString();
                continue;
            }
            else if(allkeys[j]=="Partner")
            {
                item.Partner=settings->value(allkeys[j]).toString();
                continue;
            }
            else if(allkeys[j]=="R1")
            {
                item.R1=settings->value(allkeys[j]).toInt();
                continue;
            }
            else if(allkeys[j]=="G1")
            {
                item.G1=settings->value(allkeys[j]).toInt();
                continue;
            }
            else if(allkeys[j]=="B1")
            {
                item.B1=settings->value(allkeys[j]).toInt();
                continue;
            }
            else if(allkeys[j]=="R2")
            {
                item.R2=settings->value(allkeys[j]).toInt();
                continue;
            }
            else if(allkeys[j]=="G2")
            {
                item.G2=settings->value(allkeys[j]).toInt();
                continue;
            }
            else if(allkeys[j]=="B2")
            {
                item.B2=settings->value(allkeys[j]).toInt();
                continue;
            }
            else if(allkeys[j]=="RegExp")
            {
                item.RegExp=settings->value(allkeys[j]).toString();
                continue;
            }
        }
        // qDebug()<<item.Keyword<<" "<<item.Partner;
        res.append(item);
        settings->endGroup();
    }

    delete settings;
    return res;
}

void SettingsRemoveGroup(const QString &FulliniFileName, const QString &Group)
{
    QSettings *settings=new QSettings(FulliniFileName,QSettings::IniFormat);
    settings->remove(Group);
}

QString TurnIntoLowerCase(const QString &str)
{
    std::string copy=str.toStdString();
    for(int i=0;i<copy.size();i++)
    {
        if(copy[i]>='A'&&copy[i]<='Z')
        {
            copy[i]+=32;
        }
    }
    QString res=QString::fromStdString(copy);
    return res;
}

void RegExpGrammerCheck(QString &str)
{
    std::string copy=str.toStdString();
    char backslash=92;//反斜杠的ASCII码
    int count=0;
    for(int i=0;i<copy.size();i++)
    {
        if(copy[i]==backslash)
        {
            count++;
            continue;
        }

        else if(copy[i]!=backslash)
        {
            if(i==0)
            {
                continue;
            }
            else
            {
                if(copy[i-1]==backslash && count<2)
                {
                    copy.insert(i,1,backslash);
                    count++;
                    continue;
                }
                else if(copy[i-1]==backslash && count==2)
                {
                    count=0;
                    continue;
                }
            }
        }
    }
    str=QString::fromStdString(copy);
}

double MygetRadium(double x1, double y1, double z1, double x2, double y2, double z2)
{
    double res=(x1-x2)*(x1-x2)+(y1-y2)*(y1-y2)+(z1-z2)*(z1-z2);
    double result=sqrt(res);
    return result;
}

bool CrossMultiplication(double x1, double y1, double z1, double x2, double y2, double z2, double cx, double cy, double cz)
{
    vec v1;
    v1.vx=x1-cx;
    v1.vy=y1-cy;
    v1.vz=z1-cz;

    vec v2;
    v2.vx=x2-cx;
    v2.vy=y2-cy;
    v2.vz=z2-cz;

    vec resv;
    resv.vx=v1.vy*v2.vz-v1.vz*v2.vy;
    resv.vy=v1.vz*v2.vx-v1.vx*v2.vz;
    resv.vz=v1.vx*v2.vy-v1.vy*v2.vx;

    if(resv.vx==0 && resv.vy==0 && resv.vz==0)
    {
        return false;
    }
    else
    {
        return true;
    }
}

bool RotateCheck(double x1, double y1, double z1, double x2, double y2, double z2, double cx, double cy, double cz)
{
    double distance1=MygetRadium(x1,y1,z1,cx,cy,cz);
    double distance2=MygetRadium(x2,y2,z2,cx,cy,cz);

    if(distance1==distance2)
    {
        return true;
    }
    else
    {
        return false;
    }
}
