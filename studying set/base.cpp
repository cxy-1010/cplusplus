//upper_bound()上边界

# include <iostream>
# include <iomanip>
# include <set>
using namespace std;
void show(const set<int>&s)
{
    for(set<int>::const_iterator it=s.begin();it!=s.end();it++)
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
    set<int> s2;
    s2=s1;
    show(s2);
    cout<<"s1的大小为:"<<s1.size()<<endl;
    cout<<"s1是否为空:"<<boolalpha<<s1.empty()<<endl;
}
int main()
{
    test1();
    return 0;
}
/*
0 1 2 3 4 5 
0 1 2 3 4 5 
s1的大小为:6
s1是否为空:false
*/