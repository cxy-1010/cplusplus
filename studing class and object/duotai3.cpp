# include <iostream>
using namespace std;
class Base1
{
public:
    virtual ~Base1()
    {
        cout<<"deleting Base1"<<endl;
    }
};
class Base2:virtual public Base1
{
private:
    int *p;
public:
    Base2()
    {
        p=new int (0);
    }
    virtual ~Base2()
    {
        delete p;
        cout<<"deleting Base2"<<endl;
    }
};
class Base3:virtual public Base1
{
private:
    int *p;
public:
    Base3()
    {
        p=new int (0);
    }
    virtual ~Base3()
    {
        delete p;
        cout<<"deleting Base3"<<endl;
    }
};
class Base4: public Base3,public Base2
{
private:
    int *p;
public:
    Base4()
    {
        p=new int (0);
    }
    virtual ~Base4()
    {
        delete p;
        cout<<"deleting Base4"<<endl;
    }
};
int main()
{
    Base2 base2;
    Base1 *p=&base2;
    return 0;
}