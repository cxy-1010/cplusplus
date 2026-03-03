# include <iostream>
using namespace std;
class cxy
{
public:
    int m_a;//m代表member
    int b;
    void namefuzhi(int q)
    {
        int name=q;//可以通过函数赋值，控制是否访问
    }
    cxy()
    {
        int m_a=10;
        cout<<"ok!"<<endl;
    }
    // 构造函数
    // 1.名字和class一样
    // 2.不用写返回值
    // 3.可以有输入
    cxy(int a)
    {
        int m_a=a;
    }
    ~cxy()
    {
        cout<<"finish"<<endl;
    }
    // 析构函数
    // 1.名字和class一样
    // 2.不用写返回值
    // 3.不可以有输入
    cxy(const cxy& a)
    {
        m_a=100;
    }
protected:
    int name;
    int year;
private:
    int xihuan;
    int buxihuan;
};
void test()
{
    cxy q;
}
int main()
{
    test();
    cxy qwe;
    qwe.m_a=1;
    qwe.b=10;//public可以在域外访问，protected,private不可以
    qwe.namefuzhi(666);
    int a;
    cin>>a;
    return 0;
}