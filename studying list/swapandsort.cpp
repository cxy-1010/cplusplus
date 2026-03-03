# include <iostream>
# include <list>
# include <algorithm>
using namespace std;
void show(const list<int> &a)
{
    for(list<int>::const_iterator it=a.begin();it!=a.end();it++)
    {
        cout<<(*it)<<' ';
    }
    cout<<endl;
}
bool cmp(int a,int b)
{
    return a>b;
}
int main()
{
    list<int> l1;
    for(int i=0;i<10;i++)
    {
        l1.push_back(i);
    }
    list<int> l2;
    for(int i=9;i>=0;i--)
    {
        l2.push_back(i);
    }
    show(l1);
    show(l2);
    l1.swap(l1);
    cout<<"交换后"<<endl;
    show(l1);
    show(l2);
    //不支持随机访问的STL不能用基本算法(sort之类的)
    l2.sort();
    cout<<"l2排序后为：";
    show(l2);
    l1.sort(cmp);
    cout<<"l1排序后为：";
    show(l1);
    return 0;
}
/*
0 1 2 3 4 5 6 7 8 9 
9 8 7 6 5 4 3 2 1 0 
交换后
0 1 2 3 4 5 6 7 8 9 
9 8 7 6 5 4 3 2 1 0 
l2排序后为：0 1 2 3 4 5 6 7 8 9 
l1排序后为：9 8 7 6 5 4 3 2 1 0 
*/