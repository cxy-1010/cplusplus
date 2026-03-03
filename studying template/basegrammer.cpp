# include <iostream>
using namespace std;
template <typename T>//静态多态（编译式多态）
void myswap(T &a,T &b)
{
    T temp=a;
    a=b;
    b=temp;
}//生产函数的代码：函数模板
void test1()
{
    int a=20;
    int b=10;
    cout<<"a="<<a<<' '<<"b="<<b<<endl;
    myswap(a,b);
    cout<<"swap后结果"<<endl;
    cout<<"a="<<a<<' '<<"b="<<b<<endl;
    double c=1.1;
    double d=2.2;
    cout<<"c="<<c<<' '<<"d="<<d<<endl;
    myswap(c,d);
    cout<<"swap后结果"<<endl;
    cout<<"c="<<c<<' '<<"d="<<d<<endl;
}
//1.注意自动初始化时，必须可以推出一样的类型
/*即：
int a;
char b;
myswap(a,b);编译器会报错，一个int 一个char 无法运行
*/
//2.必须又类型传入
template<class T>
void func()
{
    cout<<" fun函数被调用！"<<endl;
}
int main()
{
    test1();
    func<int>();//必须这样调用
    return 0;
}
/*
a=20 b=10
swap后结果
a=10 b=20
c=1.1 d=2.2
swap后结果
c=2.2 d=1.1
fun函数被调用！*/