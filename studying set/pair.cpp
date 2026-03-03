# include <iostream>
# include <iomanip>
# include <string>
# include <set>
using namespace std;
int main()
{
    pair<string,int> p=make_pair("cxy",18);
    cout<<"年龄为："<<p.second<<"名字为:"<<p.first<<endl;
    set<int> s1;
    pair<set<int>::iterator,bool>p1=s1.insert(1);
    cout<<"第一次插入"<<boolalpha<<p1.second<<endl;
    pair<set<int>::iterator,bool>p2=s1.insert(1);
    cout<<"第二次插入"<<boolalpha<<p2.second<<endl;
    return 0;
}
/*
年龄为：18名字为:cxy
第一次插入true
第二次插入false
*/