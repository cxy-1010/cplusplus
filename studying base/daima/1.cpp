//在全局区里的数据：全局变量，静态变量，字符串常量
# include <iostream>
using namespace std;
int g_a;
int g_b;
int main()
{   
    int a ;
    int b;
    cout<<"局部变量a的地址： "<<&a<<endl;
    cout<<"局部变量b的地址： "<<&b<<endl;
    cout<<"全局变量a的地址： "<<&g_a<<endl;
    cout<<"全局变量b的地址： "<<&g_b<<endl;
    static int s_a;
    cout<<"静态变量a的地址："<<&s_a<<endl;
    cout<<"字符串常量的地址"<<&"hello,world!"<<endl;
    const int c_b=10;
    cout<<"const修饰的常量的地址："<<&c_b<<endl;
    return 0;
}
/*
局部变量a的地址： 0x5ffe6c
局部变量b的地址： 0x5ffe68
全局变量a的地址： 0x7ff7fd01a080
全局变量b的地址： 0x7ff7fd01a084
静态变量a的地址：0x7ff7fd01a088
字符串常量的地址0x7ff7fd0150ef
const修饰的常量的地址：0x5ffe64
*/