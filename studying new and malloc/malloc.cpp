# include <iostream>
# include <cstdlib>
using namespace std;
int main()
{
    int *p=(int*)malloc(sizeof(int));
    cout<<*p<<endl;//没有初始化为0
    *p=10;
    cout<<*p<<endl;
    free(p);
    int *p1=new int[10] ;
    cout<<p1[0]<<endl;//也没有初始化
    delete[] p1;
    int *p2=new int[10]();//可以初始化
    cout<<p2[0]<<endl;
    delete[] p2;
    return 0;
}