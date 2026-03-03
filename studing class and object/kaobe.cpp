# include <iostream>
using namespace std;
class person
{
private:
    int m_age;
public:
    int *heigh;
    person(int age,int myheigh):m_age(age)
    {
        heigh=new int (myheigh);
        cout<<"构造函数调用。"<<endl;
    }
    ~person()
    {
        if(heigh==nullptr)
        {
            delete heigh;
            heigh=nullptr;
        }
        cout<<"析构函数调用。"<<endl;
    }
    person(const person &p1)
    {
        this->m_age=p1.getage();
        heigh=new int (*p1.heigh);
        cout<<"深拷贝函数调用"<<endl;
    }
    int getage() const
    {
        return m_age;
    }
};
void text1()
{
    person p1(18,180);
    cout<<"p1的年龄："<<p1.getage()<<endl;
    person p2(p1);//用系统的析构函数会导致浅拷贝，使heigh被释放两次
    cout<<"p2的年龄："<<p2.getage()<<endl;
}
int main()
{
    text1();
    return 0;
};