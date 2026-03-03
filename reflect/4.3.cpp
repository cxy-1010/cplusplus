# include <iostream>
# include <string>
# include <algorithm>
using namespace std;
class x;
class y;
class z;
void hx(x& a);
class y
{
public:
    static void gx(x&a);
};
class x
{
private:
    int i;
public:
    x(int a=0):i(a){}
    friend void y::gx(x& a);
    friend void hx(x& a);
    friend z;
    void show() {cout<<i<<endl;}
};

void y::gx(x&a)
{
    a.i++;
}
class z
{
public:
    static void fx(x&a)
    {
        a.i+=5;
    }
};
void hx(x&a)
{
    a.i+=10;
}
int main()
{
    x a;
    a.show();
    y::gx(a);
    a.show();
    z::fx(a);
    a.show();
    hx(a);
    a.show();
    return 0;
}