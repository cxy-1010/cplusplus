//函数模板的局限性
//无法比较一些没有比较运算的类型

# include <iostream>
# include <string>
using namespace std;
class person
{   
public:
    string name;
    int age;
    person(string name,int age)
    {
        this->age=age;
        this->name=name;
    }
    //方法一：进行关系运算符重载
    bool operator==(person&a)
    {
        cout<<"关系运算符被调用"<<endl;
        if(this->age==a.age&&this->name==a.name) return true;
        return false;
    }
};
template<class T>
void mycompare(T&a,T&b)
{
    if(a==b) cout<<"相等"<<endl;
    else cout<<"不相等"<<endl;
}
//方法二
// template<>void mycompare(person &a,person&b)
// {
//     cout<<"重构函数被调用"<<endl;
//     if(a.age==b.age&&a.name==b.name) cout<<"相等"<<endl;
//     else cout<<"不相等"<<endl;
// }
void test()
{
    int a=10;
    int b=20;
    cout<<"a,b是否相等:";
    mycompare(a,b);
    person p1("孙悟空",1000000);
    person p2("孙悟空",1000000);
    cout<<"p1,p2是否相等:";
    mycompare(p1,p2);
}
int main()
{
    test();
    return 0;
}
/*未注释代码：
a,b是否相等:不相等
p1,p2是否相等:重构函数被调用
相等
*/
/*
注释后：
a,b是否相等:不相等
p1,p2是否相等:关系运算符被调用
相等
*/