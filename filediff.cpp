#include "filediff.h"

FileDiffItem::FileDiffItem()
{
    this->lineindicator=0;
    this->text="";
}

FileDiffItem::FileDiffItem(const int &num, const QString &str)
{
    this->lineindicator=num;
    this->lineindicator2=num;
    this->text=str;
}

FileDiff::FileDiff()
{

}

std::vector<FileDiffItem> FileDiff::Prepare(const std::vector<FileDiffItem>&from,const std::vector<FileDiffItem>&to)
{
    diffresult res;
    std::vector<std::vector<int>>v=createv(from,to,res.visited);
    res.answer=createpath(from,to,v,res.visited);

    // for(auto &e:res.answer)
    // {
    //     qDebug()<<"("<<e.start.x<<","<<e.start.y<<")-("<<e.mid.x<<","<<e.mid.y<<")-("<<e.end.x<<","<<e.end.y<<")";
    // }

    std::vector<FileDiffItem>Result=operateProcess(from,to,res.answer);
    return Result;
}

bool operator ==(const point &a,const point &b)
{
    return a.x==b.x && a.y==b.y;
}

bool operator !=(const point &a,const point &b)
{
    return !(a==b);
}

bool operator ==(const FileDiffItem &a,const FileDiffItem &b)
{
    return a.text==b.text;
}

bool operator !=(const FileDiffItem &a,const FileDiffItem &b)
{
    return !(a.text==b.text);
}

int index(int k)
{
    if(k>=0)
    {
        return k;
    }
    else
    {
        return -1*k-1;
    }
}

//接下来会用vector来装载两个文本的信息
std::vector<std::vector<int> > createv(const std::vector<FileDiffItem>&from,const std::vector<FileDiffItem>&to, std::vector<std::vector<snake> > &visited)
{
    std::vector<std::vector<int>>v;
    v.emplace_back(1);
    v[0][0]=0;
    visited.emplace_back(1);
    visited[0][0].end.x=0;
    visited[0][0].end.y=0;

    for(int i=0;i<std::min(from.size(),to.size()) && from[i]==to[i] ;i++)
    {
        v[0][0]++;
        visited[0][0].end.x++;
        visited[0][0].end.y++;
    }

    if(v[0][0]==std::min(from.size(),to.size()) && from.size()==to.size())
    {
        return v;
    }

    for(int d=1;d<=from.size()+to.size();d++)
    {
        v.emplace_back(d+1);
        visited.emplace_back(d+1);
        for(int k=-1*d;k<=d;k+=2)
        {
            bool fromup=false;
            if(k==-1*d || ( k!=d && v[d-1][index(k-1)]<v[d-1][index(k+1)] ) )
            {
                fromup=true;
            }

            snake s;
            if(fromup==true)//从上面来x不变，y增加1
            {
                s.start.x=v[d-1][index(k+1)];
                s.start.y=visited[d-1][index(k+1)].end.y;//本层的start对应上一层的end

                s.mid.x=s.start.x;//本层的mid是进行操作(添加｜删除)过后得到的位置
                s.mid.y=s.start.y+1;
            }
            else if(fromup==false)//从左边来x增加1，y不变
            {
                s.start.x=v[d-1][index(k-1)];
                s.start.y=visited[d-1][index(k-1)].end.y;

                s.mid.x=s.start.x+1;
                s.mid.y=s.start.y;
            }
            s.end=s.mid;

            while(s.end.x<from.size() && s.end.y<to.size() && from[s.end.x]==to[s.end.y])
            {
                s.end.x++;
                s.end.y++;
            }

            v[d][index(k)]=s.end.x;
            visited[d][index(k)]=s;

            if(s.end.x==from.size() && s.end.y==to.size())
            {
                return v;
            }
        }
    }
    return v;
}

std::vector<snake> createpath(const std::vector<FileDiffItem>&from,const std::vector<FileDiffItem>&to, std::vector<std::vector<int> > &v, std::vector<std::vector<snake> > &visited)
{
    std::vector<snake>res(v.size());

    point backward(from.size(),to.size());
    for(int d=v.size()-1;d>=1;d--)
    {
        int nowk=backward.x-backward.y;//当前的点所在的那一条k上面
        bool fromup=false;
        if(nowk==-1*d || ( nowk!=d && v[d-1][index(nowk-1)] <v[d-1][index(nowk+1)] ) )
        {
            fromup=true;
        }

        snake s_path;

        if(fromup==true)//从上来
        {
            s_path.start.x=v[d-1][index(nowk+1)];
            s_path.start.y=visited[d-1][index(nowk+1)].end.y;

            s_path.mid.x=s_path.start.x;
            s_path.mid.y=s_path.start.y+1;
        }
        else if(fromup==false)//从左边来
        {
            s_path.start.x=v[d-1][index(nowk-1)];
            s_path.start.y=visited[d-1][index(nowk-1)].end.y;

            s_path.mid.x=s_path.start.x+1;
            s_path.mid.y=s_path.start.y;
        }

        s_path.end=backward;
        backward=s_path.start;
        res[d]=s_path;
    }
    return res;
}

std::vector<FileDiffItem> operateProcess(const std::vector<FileDiffItem>&from,const std::vector<FileDiffItem>&to,const std::vector<snake>&answer)
{
    std::vector<FileDiffItem>AllText;//要把这两个文本的内容拼接起来

    std::vector<point>points;
    for(auto &e:answer)
    {
        points.push_back(e.start);
        points.push_back(e.mid);
        points.push_back(e.end);
    }

    point lastone=points[0];
    for(int i=1;i<points.size();i++)
    {
        if(points[i]==lastone)
        {
            continue;
        }
        else
        {
            // qDebug()<<points[i].x<<" "<<points[i].y;

            point vec(points[i].x-lastone.x,points[i].y-lastone.y);
            if(vec.x==1 && vec.y==0)//删除
            {
                FileDiffItem sub_item;
                sub_item.operate='-';
                sub_item.lineindicator=from[points[i].x-1].lineindicator;
                sub_item.text=from[points[i].x-1].text;
                AllText.push_back(sub_item);

                lastone=points[i];

                // qDebug()<<"insert item : "<<sub_item.lineindicator<<" "<<sub_item.operate<<" "<<sub_item.text;

                continue;
            }
            else if(vec.x==0 && vec.y==1)//添加
            {
                FileDiffItem sub_item;
                sub_item.operate='+';
                sub_item.lineindicator=to[points[i].y-1].lineindicator;
                sub_item.text=to[points[i].y-1].text;
                AllText.push_back(sub_item);

                lastone=points[i];

                // qDebug()<<"insert item : "<<sub_item.lineindicator<<" "<<sub_item.operate<<" "<<sub_item.text;

                continue;
            }
            else if( (double)( (double)vec.y/(double)vec.x )==1.0 )//保留
            {
                int amount=vec.y;
                for(int j=points[i].y-amount,xindex=points[i].x-amount;j<points[i].y;j++,xindex++)
                {
                    FileDiffItem sub_item;
                    sub_item.operate=' ';
                    sub_item.lineindicator=to[j].lineindicator;
                    sub_item.lineindicator2=from[xindex].lineindicator;
                    sub_item.text=to[j].text;

                    AllText.push_back(sub_item);

                    // qDebug()<<"insert item : "<<sub_item.lineindicator<<" "<<sub_item.operate<<" "<<sub_item.text;
                }
                lastone=points[i];
                continue;
            }
        }
    }

    // //这里出问题了
    // for(auto &e:AllText)
    // {
    //     qDebug()<<QString::number(e.lineindicator)<<" "<<e.operate<<" "<<e.text;
    // }


    return AllText;
}
