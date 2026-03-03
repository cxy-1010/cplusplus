/*
本质是分段连续的数组，底层由两部分组成：
「中控数组（map）」：存储指向各个「缓冲区（buffer）」的指针；
「缓冲区」：固定大小的连续内存块（存储实际元素）
*/

# include <iostream>
# include <deque>
using namespace std;
template <class T>
void show(const deque<T> & a)
{
    for(typename deque<T>::const_iterator it=a.begin();it!=a.end();it++)
    {
        cout<<*it<<' ';
    }
    cout<<endl;
}
int main()
{   
    deque<int> d1;
    for(int i=0;i<10;i++)
    {
        d1.push_back(i);
    }
    show(d1);
    d1.push_front(666);
    show(d1);
    d1.pop_front();
    show(d1);
    d1.erase(d1.begin());
    show(d1);
    d1.erase(d1.begin(),d1.end());
    show(d1);
    return 0;
}
/*
0 1 2 3 4 5 6 7 8 9 
666 0 1 2 3 4 5 6 7 8 9 
0 1 2 3 4 5 6 7 8 9 
1 2 3 4 5 6 7 8 9 
      (清空后)
*/