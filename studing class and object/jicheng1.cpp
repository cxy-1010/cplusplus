//主要讨论继承方式，继承后的大小，继承构造析构函数顺序,
//同名类型怎么调用：
//原则是：子类可以直接调用，基类需要加上作用域

# include <iostream>
using namespace std;
class animal
{
public :
    int age;
    char name;
    animal()
    {
        cout<<"animal的构造函数ok"<<endl;
    }
    ~animal()
    {
        cout<<"animal的析构函数ok"<<endl;
    }
};
class cat:public animal
{
public:
    int age;
    cat(int age):age(age)
    {
        cout<<"cat的构造函数ok"<<endl;
    }
    ~cat()
    {
        cout<<"cat的析构函数ok"<<endl;
    }
};
void text1()
{
    cat a(18);
    cout<<"cat中的age："<<a.age<<endl;
    cout<<"animal中的age："<<a.animal::age<<endl;
    cout<<sizeof(a)<<endl;
}
int main()
{
    text1();
    return 0;
}
/*animal的构造函数ok
cat的构造函数ok
cat中的age：18
animal中的age：0
12
cat的析构函数ok
animal的析构函数ok*/