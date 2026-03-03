# include <iostream>
# include <set>
using namespace std;
void show(const set<int> &a)
{
    for(set<int>::const_iterator it=a.begin();it!=a.end();it++)
    {
        cout<<(*it)<<' ';
    }
    cout<<endl;
}
void test1()
{
    set<int> s1;
    for(int i=5;i>=0;i--)
    {
        s1.insert(i);
    }
    show(s1);
    //s1[4];不允许随机访问
    s1.erase(s1.begin());
    cout<<"1.erase(s1.begin())后";
    show(s1);
    s1.erase(4);
    cout<<"1.erase(4)后";
    show(s1);
    s1.erase(s1.begin(),s1.end());//==s1.clear()
    show(s1);
}
int main()
{
    test1();
    return 0;
}
/*
0 1 2 3 4 5 
1.erase(s1.begin())后1 2 3 4 5 
1.erase(4)后1 2 3 5 

*/