# include <iostream>
# include <map>
using namespace std;
void show(map<int,int> &m)
{
    for(map<int,int>::iterator it=m.begin();it!=m.end();it++)
    {
        cout<<"key= "<<(*it).first<<"value= "<<(*it).second<<' ';
    }
    cout<<endl;
}
void test1()
{
    map<int,int> m1;
    //insert方法一：
    m1.insert(make_pair(1,10));
    //insert方法二：
    m1.insert(pair<int,int>(3,30));
    //insert方法三：
    m1.insert(map<int,int>::value_type(2,20));
    //insert方法四：
    m1[4]=40;//不推荐
    show(m1);
    map<int,int> m2(m1);
    show(m2);
    map<int,int> m3;
    m3=m1;
    show(m3);
}
int main()
{
    test1();
    return 0;
}
/*
key= 1value= 10 key= 2value= 20 key= 3value= 30 key= 4value= 40 
key= 1value= 10 key= 2value= 20 key= 3value= 30 key= 4value= 40 
key= 1value= 10 key= 2value= 20 key= 3value= 30 key= 4value= 40
*/