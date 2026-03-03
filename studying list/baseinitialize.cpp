//splice函数下去看

# include <iostream>
# include <iomanip>
# include <cstdlib>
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
    list <int> l1;
    for(int i=0;i<5;i++)
    {
        l1.push_back(i);
    }
    show(l1);
    cout<<"list大小为:"<<l1.size()<<endl;
    cout<<"list是否为空:"<<boolalpha<<l1.empty()<<endl;
    list <int> l2(l1);
    show(l2);
    list <int> l3(l1.begin(),l1.end());
    show(l3);
    list <int> l4(6,666);
    show(l4);
    list <int> l5;
    list<int>::iterator it =l1.end();
    it--;
    l5.assign(l1.begin(),l1.end());//不能用it
    show(l5);
    l5.assign(10,6);
    show(l5);
}
int main()
{
    test1();
    system("pause");
    return 0;
}
/*
0 1 2 3 4 
list大小为:5
list是否为空:false
0 1 2 3 4 
0 1 2 3 4 
666 666 666 666 666 666 
6 6 6 6 6 6 6 6 6 6 
Press any key to continue . . . 
*/