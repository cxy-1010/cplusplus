//有关类内成员函数的创造时机

# include <iostream>
# include <string>
using namespace std;
class person1
{
public:
    void show1()
    {
        cout<<"person1的函数调用"<<endl;
    }
};
class person2
{
public:
    void show2()
    {
        cout<<"person2的函数调用"<<endl;
    }
};
template <class T1>
class myperson
{
public:
    T1 hhh;
    void fun1()
    {
        hhh.show1();
    }
    void fun2()
    {
        hhh.show2();
    }
};
void test1()
{
    myperson<person1> my;
    my.fun1();
    //my.fun2();会报错
}
int main()
{
    test1();
    return 0;
}
//person1的函数调用