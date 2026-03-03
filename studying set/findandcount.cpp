# include <iostream>
# include <set>
using namespace std;
void test1()
{
    set<int> s1;
    for(int i=10;i>=0;i--)
    {
        s1.insert(i);
    }
    set<int>::iterator pos=s1.find(10);
    if(pos!=s1.end()) {cout<<(*pos)<<endl;}
    else {cout<<"未找到"<<endl;}
    int ans=s1.count(1);
    cout<<ans<<endl;
    multiset<int> s2;
    for(int i=0;i<5;i++)
    {
        s2.insert(10);
    }
    for(set<int>::iterator it=s2.begin();it!=s2.end();it++)
    {
        cout<<(*it)<<" ";
    }
    cout<<endl;

}
int main()
{
    test1();
    return 0;
}
/*
10
1
10 10 10 10 10 
*/