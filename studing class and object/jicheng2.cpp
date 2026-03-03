//主要讨论多继承（一般都不推荐），菱形继承

# include <iostream>
using namespace std;
class animal
{
public :
    int age;
};
class cat:virtual public animal{};//虚继承，采用了指针vbptr(v--virtual,b--base,ptr--pointer)
class dog:virtual public animal{};
class catanddog:public cat,public dog{};
void text1()
{
    catanddog a;
    a.cat::age=18;
    cout<<"a.cat::age="<<a.cat::age<<endl;
    a.dog::age=28;
    cout<<"--------------------------------"<<endl;
    cout<<"a.cat::age="<<a.cat::age<<endl;
    cout<<"a.dog::age="<<a.dog::age<<endl;
    a.age=66;
    cout<<"--------------------------------"<<endl;
    cout<<"a.cat::age="<<a.cat::age<<endl;
    cout<<"a.dog::age="<<a.dog::age<<endl;
    cout<<"a.age     ="<<a.age<<endl;
}
int main()
{
    text1();
    return 0;
}
/*
a.cat::age=18
--------------------------------
a.cat::age=28
a.dog::age=28
--------------------------------
a.cat::age=66
a.dog::age=66
a.age     =66*/