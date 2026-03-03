# include "myarr.hpp"
# include <iostream>
using namespace std;
void show(myarr<int> a)
{
    int size=a.getsize();
    for(int i=0;i<size;i++)
    {
        cout<<a[i]<<' ';
    }
    cout<<endl;
}
int main()
{
    myarr <int> cxy(5);
    for(int i=0;i<5;i++)
    {
        cxy.push_back(i);
    }
    cout<<"cxy的大小为:"<<cxy.getsize()<<endl;
    cout<<"cxy的容量为:"<<cxy.getcapacity()<<endl;
    show(cxy);
    myarr <int>cxy1(cxy);
    cxy1.pop_back();
    cout<<"尾删后变成"<<endl;
    cout<<"cxy的大小为:"<<cxy1.getsize()<<endl;
    cout<<"cxy的容量为:"<<cxy1.getcapacity()<<endl;
    show(cxy1);
    myarr <int>cxy2(100);
    cxy2=cxy1;
     cout<<"用等号后变成"<<endl;
    cout<<"cxy的大小为:"<<cxy2.getsize()<<endl;
    cout<<"cxy的容量为:"<<cxy2.getcapacity()<<endl;
    show(cxy2);
    return 0;
}
/*
cxy的容量为:5
0 1 2 3 4
尾删后变成
cxy的大小为:4
cxy的容量为:5
0 1 2 3
用等号后变成
cxy的大小为:4
cxy的容量为:5
0 1 2 3*/