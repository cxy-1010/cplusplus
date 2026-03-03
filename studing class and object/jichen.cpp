# include <iostream>
using namespace std;
class base1
{
public:
    base1(int i){cout<<"constructing base1:"<<i<<endl;}
    ~base1(){cout<<"deleting base1"<<endl;}
};
class base2
{
public:
    base2(int i){cout<<"constructing base2:"<<i<<endl;}
    ~base2(){cout<<"deleting base2"<<endl;}
};
class base3
{
public:
    base3(){cout<<"constructing base3"<<endl;}
    ~base3(){cout<<"deleting base3"<<endl;}
};
class son:public base2,public base1,public base3
{
private:
    base1 member1;
    base2 member2;
    base3 member3;
public:
    son(int a,int b,int c,int d):member1(a),member2(b),base2(c),base1(d)
    {
        cout<<"constructing son"<<endl;
    }
    ~son(){cout<<"deleting son"<<endl;}
};
int main()
{
    int a=1,b=2,c=3,d=4;
    son(a,b,c,d);
    return 0;
}
/*
constructing base2:3
constructing base1:4
constructing base3
constructing base1:1
constructing base2:2
constructing base3
constructing son
deleting base3
deleting base2
deleting base1
deleting base3
deleting base1
deleting base2
*/