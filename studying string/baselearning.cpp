//string 的构造函数与赋值

# include <iostream>
# include <string>
using namespace std;
void test1()
{
    char *p="hello,cxy";
    string cxy=p;
    cout<<cxy<<endl;
    string cxy1(10,'6');
    cout<<cxy1<<endl;
    //string operator=(const char *s)
    string a="hello,world";
    cout<<a<<endl;
    //assign的初始化与等号类似
    /*
    1.assign(const char *p)
    2.assign(const string &a)
    3.assign(int n,char a)//将n个元素赋值为a
    */
   //有一个不一样的
   string b1;
   b1.assign(p,5);
   cout<<b1<<endl;//将p的前5个元素赋值给b1
   string b2;
   b2.assign(a,5);//将a的前5个元素去掉后赋值给b2
   cout<<b2<<endl;
}
int main()
{
    test1();
    return 0;
}
/*
hello,cxy
6666666666
hello,world
hello
,world*/