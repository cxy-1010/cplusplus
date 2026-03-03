# include <iostream>
using namespace std;
void add(int a,int b)
{
    a+=b;
    cout<<"普通函数"<<endl;
}
template<typename T>
void add(T a,T b)
{
    a+=b;
    cout<<"函数模板"<<endl;
}
template<typename T>
void add(T a,T b,T c)
{
    a+=b+c;
    cout<<"函数模板重载"<<endl;
}
void test1()
{
    int a=10;
    int b=10;
    add(a,b);//优先调用普通函数
    add<>(a,b);//可以用空类型调用函数模板
    char c,d;
    add(c,d);//函数模板更适合，调用函数模板
    add(a,b,100);
}

int main()
{
    test1();
    return 0;
}
/*
普通函数
函数模板
函数模板
函数模板重载
*/