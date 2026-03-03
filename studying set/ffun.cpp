# include <iostream>
# include <string>
# include <set>
using namespace std;
template <class T1,class T2>
void show(const set<T1,T2>&a)
//这里传入了两个模板，使typename _Key, typename _Compare =
// std :: less < _Key >, typename _Alloc = std :: allocator < _Key >> set更加适配，而且set<int>这样的也可以运行
{
    set<int,>
    for(set<int>::const_iterator it=a.begin();it!=a.end();it++)
    {
        cout<<(*it)<<' ';
    }
    cout<<endl;
}
class person
{
public:
    string name;
    int age;
    person(string name,int age)
    {
        this->age=age;
        this->name=name;
    }
};
class cmp
{
public:
    bool operator()(const int&a,const int&b) const
    {
        return a>b;
    }
};
class personcmp
{
public:
    bool operator()(const person&a,const person&b) const//必须要使用从const函数
    {
        return a.age<b.age;
    }
};
void test1()
{
    set<int> s1;
    s1.insert(5);
    s1.insert(3);
    s1.insert(2);
    s1.insert(4);
    s1.insert(1);
    show(s1);
    set<int,cmp> s2;
    s2.insert(5);
    s2.insert(3);
    s2.insert(2);
    s2.insert(4);
    s2.insert(1);
    //show(s2);无法用show函数，因为类型不一样
    show(s2);//经过进一步的改进可行
    for(set<int>::iterator it=s2.begin();it!=s2.end();it++)
    {
        cout<<(*it)<<' ';
    }
    cout<<endl;
    set<person,personcmp> s3;
    s3.emplace("tom",12);
    s3.emplace("jer",6);
    s3.emplace("hao",18);
    for(set<person>::iterator it=s3.begin();it!=s3.end();it++)
    {
        cout<<"姓名为:"<<(*it).name<<endl;
        cout<<"年龄为:"<<(*it).age<<endl;
    }
}
int main()
{
    test1();
    return 0;
}
/*
5 4 3 2 1 
姓名为:jer
年龄为:6
姓名为:tom
年龄为:12
姓名为:hao
年龄为:18
*/