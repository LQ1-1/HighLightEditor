#ifndef FILEDIFF_H
#define FILEDIFF_H

#include<vector>
#include<QString>

class FileDiffItem
{
public:
    FileDiffItem();
    FileDiffItem(const int &num,const QString &str);
    int lineindicator;
    QString text;
};

bool operator==(const FileDiffItem &a,const FileDiffItem &b)
{
    return a.text==b.text;
}

bool operator!=(const FileDiffItem &a,const FileDiffItem &b)
{
    return !(a.text==b.text);
}

class FileDiff
{
public:
    FileDiff();

    template<typename t>
    void Prepare(const std::vector<t>&from,const std::vector<t>&to);
};

#endif // FILEDIFF_H
