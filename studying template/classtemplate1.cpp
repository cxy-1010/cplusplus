# include <iostream>
# include <string>
using namespace std;
template<typename nametype,typename yeartype=int>//可以初始化
class person
{
public:
    nametype name;
    yeartype year;
    person(nametype name,yeartype year)
    {
        this->name=name;
        this->year=year;
    }
    void show()
    {
        cout<<name<<year<<endl;
        cout<<"name的类型为："<<typeid(nametype).name()<<endl;
        cout<<"year的类型为："<<typeid(yeartype).name()<<endl;
    }
};
template<class T1>//用class也可以
void show(T1 a)
{
    a.year++;//可以编译成功！！！神奇//相当于类内函数在在运行时才会拥有存储空间
    cout<<"T1的类型为："<<typeid(T1).name()<<endl;
}
void test1()
{
    //person p<"cxy",18>;会报错
    person<string,int>p("cxy",18);//不能自动初始化
    p.show();
    show(p);
}
int main()
{
    test1();
    return 0;
}
/*
cxy18
name的类型为：NSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEE
year的类型为：i
T1的类型为：6personINSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEEiE*/