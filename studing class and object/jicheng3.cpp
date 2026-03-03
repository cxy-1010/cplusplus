# include <iostream>
using namespace std;
class Base0
{
public:
    int var0;
    Base0(int i):var0(i){}
};
class Base1:virtual public Base0
{
public:
    int var1;
    Base1(int i):Base0(i){}
};
class Base2:virtual public Base0
{
public:
    int var2;
    Base2(int i):Base0(i){}
};
class Base3:public Base1,Base2
{
public:
    int var3;
    Base3(int a,int b,int c):Base0(a),Base1(b),Base2(c){}
};
int main()
{
    Base3 base3(1,2,3);
    cout<<base3.var0<<endl;
    return 0;
}