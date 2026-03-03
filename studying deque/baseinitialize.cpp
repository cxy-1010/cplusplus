# include <iostream>
# include <deque>
using namespace std;
void show(const deque<int> &a)
{
    for(deque<int>::const_iterator it=a.begin();it!=a.end();it++)
    {
        cout<<*it<<' ';
    }
    cout<<endl;
}
void test1()
{
    deque<int> d1;
    for(int i=0;i<10;i++)
    {
        d1.push_back(i);
    }
    show(d1);
    deque<int> d2(d1);
    show(d2);
    deque<int> d3(d1.begin(),d1.end());
    show(d3);
    deque<int> d4(6,666);// explicit deque(size_type n, const T& value = T(), const Alloc& alloc = Alloc())
    show(d4);
}
int main()
{
    test1();
    return 0;
}
/*
0 1 2 3 4 5 6 7 8 9 
0 1 2 3 4 5 6 7 8 9
0 1 2 3 4 5 6 7 8 9
666 666 666 666 666 666*/