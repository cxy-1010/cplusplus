//虚函数：静态虚函数，动态虚函数
//静态虚函数：函数重载，运算符重载
//动态虚函数：类中函数重载


# include <iostream>
using namespace std;
class animal
{
public:
    virtual void speak() 
    {
        cout<<"动物在说话"<<endl;
    }
    /*
    动态虚函数，实际上是引入了一个指针，vfptr(v--virtual,f--function,ptr--pointer)
    vfptr指向vftable(虚函数表)：在这段代码中是animal::speak
    */
};
class cat :public animal
{
public :
    //使用override 进行声明将逻辑错误转换成语法错误，使错误更加清晰
    void speak() override
    {
        cout<<"喵喵喵"<<endl;
    }
    /*
    对虚函数进行重载，使vftable中的函数被替换
    */
};
class dog :public cat
{
public:
    void speak() override 
    {
        cout<<"汪汪汪"<<endl;
    }
};
//引用进行调用
void dospeak(animal &animal1)
{
    animal1.speak();
}
void test1()
{
    animal a1;
    dospeak(a1);
    cat c1;
    dospeak(c1);
    dog d1;
    dospeak(d1);
}
//指针进行调用
void test2()
{
    animal *a=new animal;
    a->speak();
    animal *b=new cat;
    b->speak();
    animal *c=new dog;
    c->speak();
}
int main()
{
    test1();
    test2();
    return 0;
}
/*
输出结果：
动物在说话
喵喵喵
汪汪汪
动物在说话
喵喵喵
汪汪汪
*/