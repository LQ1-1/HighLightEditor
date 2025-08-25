#include "filediff.h"

FileDiffItem::FileDiffItem()
{
    this->lineindicator=0;
    this->text="";
}

FileDiffItem::FileDiffItem(const int &num, const QString &str)
{
    this->lineindicator=num;
    this->text=str;
}

FileDiff::FileDiff()
{

}

template<typename t>
void FileDiff::Prepare(const std::vector<t> &from, const std::vector<t> &to)
{

}
