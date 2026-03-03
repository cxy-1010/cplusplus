/*
通过key值进行排序
*/

# include <iostream>
# include <iomanip>
# include <string>
# include <map>
using namespace std;
void show(map<int,string>&m)
{
    for(map<int,string>::iterator it=m.begin();it!=m.end();it++)
    {
        cout<<"key= "<<(*it).first<<' '
        <<"value= "<<(*it).second<<' ';
    }
    cout<<endl;
}
void test1()
{
    map<int,string>m;
    m.insert(pair<int,string>(1,"张三"));
    m.insert(pair<int,string>(2,"李四"));
    m.insert(pair<int,string>(3,"王五"));
    show(m);
    map<int,string>m1(m);
    cout<<"m的大小为:"<<m.size()<<endl;
    cout<<"m是否为空:"<<boolalpha<<m.empty()<<endl;
    //erase的两种方式
    //方法一：
    m.erase(m.begin());
    show(m);
    map<int,string>::iterator it=m.begin();
    it++;
    m.erase(it);
    show(m);
    //方法二：
    m1.erase(3);
    show(m1);
}
int main()
{
    test1();
    return 0;
}
/*
key= 1 value= 张三 key= 2 value= 李四 key= 3 value= 王五 
m的大小为:3
m是否为空:false
key= 2 value= 李四 key= 3 value= 王五
key= 2 value= 李四
key= 1 value= 张三 key= 2 value= 李四
*/