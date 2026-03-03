# include <iostream>
using namespace std;
class cxy
{
public:
    cxy(int a=0);
    int *dizhi()
    {
        return &b;
    }
private:
    int a1;
    int &b;
};
// cxy::cxy(int a):b(a)
// {
//     a1=a;
//     b=a;
//     /*
//     形参a是构造函数cxy::cxy(int a)的局部变量，当构造函数执行结束后，a会被销毁（内存被释放）。
//     引用成员b的绑定问题在初始化列表cxy::cxy(int a):b(a)中，
//     引用b被绑定到了形参a。当构造函数执行完毕，a已销毁，但b作为类的成员变量依然存在，
//     此时b指向的是一块已释放的内存，成为悬垂引用。
//     */
// }
cxy::cxy(int a):b(a1)
{
    a1=a;
    b=a1;
}
int main()
{
    cxy a(666);
    cout<<a.dizhi()<<endl;
    return 0;
}