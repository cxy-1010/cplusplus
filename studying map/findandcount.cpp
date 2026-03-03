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
    m1.insert(make_pair(1,10));
    m1.insert(pair<int,int>(3,30));
    m1.insert(map<int,int>::value_type(2,20));
    m1.insert(make_pair(4,40));
    show(m1);
    map<int,int>::iterator pos=m1.find(3);
    cout<<(*pos).first<<' '<<(*pos).second<<endl;
    multimap<int,int> m2;
    m2.insert(make_pair(1,10));
    m2.insert(make_pair(1,10));
    m2.insert(make_pair(1,10));
    m2.insert(make_pair(1,10));
    m2.insert(make_pair(1,10));
    int num=m2.count(1);
    cout<<"count= "<<num<<endl;
}
int main()
{
    test1();
    return 0;
}
/*
key= 1value= 10 key= 2value= 20 key= 3value= 30 key= 4value= 40
3 30
count= 5
*/