//纯虚函数，虚析构函数，纯虚析构函数

# include <iostream>
# include <string>
using namespace std;
class animal
{
public:
    animal()
    {
        cout<<"animal的构造函数"<<endl;
    }
    //使用虚析构函数，可以使一些在子类中在堆区的量（父类无法访问的），成功释放，避免内存泄漏
    // virtual ~animal()
    // {
    //     cout<<"animal的析构函数"<<endl;
    // }
    virtual ~animal()=0;//纯虚析构函数还要再外面声明
    virtual void speak()=0;
    //含有虚函数，使类变成抽象类，无法实例化（即animal a1无法出现）
};
animal::~animal()
{
    cout<<"animal的析构函数"<<endl;
}
class cat :public animal
{
private:
    string *m_name;
public :
    cat(string name)
    {
        m_name=new string (name);
        cout<<"cat 的构造函数"<<endl;
    }
    ~cat()
    {
        if(m_name!=nullptr)
        {
            delete m_name;
            m_name=nullptr;
        }
        cout<<"cat的析构函数"<<endl;
    }
    void speak()
    {
        cout<<*m_name<<"喵喵喵"<<endl;
    }
};
void dospeak(animal &animal1)
{
    animal1.speak();
}
void test1()
{
//     animal a1;
//     dospeak(a1);
    cat c1("Tom");
    dospeak(c1);
}
int main()
{
    test1();
    return 0;
}
/*
输出结果：
animal的构造函数
cat 的构造函数
Tom喵喵喵
cat的析构函数
animal的析构函数
*/