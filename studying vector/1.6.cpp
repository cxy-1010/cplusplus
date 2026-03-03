# include <iostream>
# include <vector>
using namespace std;
void print(vector <int> & v)
{
    for(vector <int>::iterator it=v.begin();it!=v.end();it++)
    {
        cout<<*it<<' ';
    }
    cout<<endl;
}
int main()
{
    vector<int> v({1,2,3,4});
    cout<<v.size()<<endl;
    cout<<v.capacity()<<endl;
    print(v);
    v.push_back(666);
    cout<<v.size()<<endl;
    cout<<v.capacity()<<endl;
    print(v);
    v.resize(9,6);
    cout<<v.size()<<endl;
    cout<<v.capacity()<<endl;
    print (v);
    v.resize(100);//自动初始化为0
    cout<<v.size()<<endl;
    cout<<v.capacity()<<endl;
    print (v);
    return 0;
}
/*
4
4
1 2 3 4 
5
8
1 2 3 4 666 
9
10
1 2 3 4 666 6 6 6 6 
100
100
1 2 3 4 666 6 6 6 6 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0
0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 
0 0 0 0 0*/