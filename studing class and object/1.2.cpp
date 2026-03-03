# include <iostream>
using namespace std;
class cxy
{
public:
    cxy(int a=0,int b=0);
    //cxy();
    ~cxy();
    void input(int a)
    {
        hhh=a;
    }
     cxy(cxy &p);        //复制构造函数
private:
    int hhh;
    int www;
};
// cxy::cxy()
// {

// }//会导致cxy a;(指向不明，有多个构造函数)
cxy::cxy(int a,int b):hhh(a),www(b)//先执行，
{
    hhh=a;//再执行
    www=b;
    cout<<"构造函数OK了"<<this<<endl;
}
cxy::~cxy()
{
    cout<<"析构函数OK了"<<this<<endl;
}
cxy::cxy(cxy &p) {
        hhh = p.hhh;
        www = p.www;
        cout << "Calling the copy constructor," << this << endl;
}

void fun1(cxy &a)
{
    cout<<"fun1ok"<<endl;
}
void fun2(cxy a)
{
    cout<<"fun2ok"<<endl;
}
cxy fun3(cxy &a)
{
    a.input(666);
    cout<<"fun3ok"<<endl;
    return a;
}
int main()
{
    cxy a;
    fun1(a);
    fun2(a);
    a=fun3(a);//移动构造函数
    return 0;
}