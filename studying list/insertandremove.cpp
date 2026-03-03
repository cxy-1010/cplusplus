# include <iostream>
# include <list>
using namespace std;
void show(const list <int> &a)
{
    for(list<int>::const_iterator it =a.begin();it!=a.end();it++)
    {
        cout<<(*it)<<' ';
    }
    cout<<endl;
}
void test1()
{
    list<int> l1;
    for(int i=0;i<5;i++)
    {
        l1.push_back(i);
    }
    for(int i=1;i<5;i++)
    {
        l1.push_front(i);
    }
    show(l1);
    l1.pop_back();
    l1.pop_front();
    show(l1);
    l1.resize(10,6);
    show(l1);
    list<int>::iterator it =l1.begin();
    it++;
    list<int>::iterator it1=l1.insert(it,666);
    /*
    l1.insert(it,666);//这个有返回值
    l1.insert(pos,n,elem);
    l1.insert(pos,beg,end);
    */
    cout<<(*it1)<<endl;
    for(int i=0;i<10;i++)
    {
        l1.push_back(1000);
    }
    show(l1);
    l1.remove(1000);
    show(l1);
}
int main()
{
    test1();
    return 0;
}
/*
4 3 2 1 0 1 2 3 4 
3 2 1 0 1 2 3 
3 2 1 0 1 2 3 6 6 6 
666
3 666 2 1 0 1 2 3 6 6 6 1000 1000 1000 1000 1000 1000 1000 1000 1000 1000
3 666 2 1 0 1 2 3 6 6 6
*/