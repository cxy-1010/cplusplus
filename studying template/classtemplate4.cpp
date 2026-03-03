//类模板与友元函数

# include <iostream>
# include <string>
using namespace std;
template<class T1,class T2>
class person;
template<class T1,class T2>
void show2(person<T1,T2> p);
template<class T1,class T2>
class person
{
private:
    T1 name;
    T2 age;
public: 
    person(T1 name,T2 age):name(name ),age(age){}
    friend void show1(person<T1,T2> p)
    {
        p.age++;
        cout<<typeid(T1).name()<<endl;
        cout<<typeid(T2).name()<<endl;
    }
    friend void show2<>(person<T1,T2> p);//记得要申明成模板函数
};

template<class T1,class T2>
void show2(person<T1,T2> p)
{
    cout<<"姓名为:"<<p.name<<endl;
    cout<<"年龄为:"<<p.age<<endl;
}
void fun1()
{
    person<string ,int>p("cxy",18);
    show1(p);
    show2(p);
}
int main()
{
    fun1();
    return 0;
}
/*
NSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEE
i
姓名为:cxy
年龄为:18
*/