# include <iostream>
# include <map>
using namespace std;
class mycompare
{
public:
    bool operator()(int a,int b) const//注意const!!!!!
    {
        return a>b;
    }
};
void show(map<int,int,mycompare> &m)
{
    for(map<int,int,mycompare>::iterator it=m.begin();it!=m.end();it++)
    {
        cout<<"key= "<<(*it).first<<' '<<"value= "<<(*it).second<<' ';
    }
    cout<<endl;
}
void  test1()
{
    map<int,int,mycompare>m;
    m.insert(make_pair(1,10));
    m.insert(make_pair(2,20));
    m.insert(make_pair(3,30));
    m.insert(make_pair(4,40));
    m.insert(make_pair(5,50));
    show(m);
}
int main()
{
    test1();
    return 0;
}
/*
key= 5 value= 50 key= 4 value= 40 key= 3 value= 30 key= 2 value= 20 key= 1 value= 10 
*/