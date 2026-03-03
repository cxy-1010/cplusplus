# include <iostream>
# include <string>
using namespace std;
int main()
{
    string a="cxy";
    //string& operator+=(const char *p)
    const char *p="hello";
    a+=p;
    cout<<a<<endl;
    //string& operator+=(const char p1)
    const char p1=',';
    a+=p1;
    cout<<a<<endl;
    //string& operator+(const string a1)
    const string a1="cxy";
    a+=a1;
    cout<<a<<endl;
    //string& append(const char *p2)
    const char *p2="666";
    a.append(p2);
    cout<<a<<endl;
    //string& append(const char *p3,int n)将p3的3前n个字符拼接到string上
    const char *p3="nihao 1234 ";
    a.append(p3,5);
    cout<<a<<endl;
    //string& append(const string &a);
    const string a2="cxy";
    a.append(a2);
    cout<<a<<endl;
    //string& append(const string &a,int pos,int n)//从pos 开始的n个字符拼接到string
    const string a3="i don't know why i love you";
    a.append(a3,17,10);
    cout<<a<<endl;
    return 0;
}
/*
cxyhello
cxyhello,
cxyhello,cxy
cxyhello,cxy666
cxyhello,cxy666nihao
cxyhello,cxy666nihaocxy
cxyhello,cxy666nihaocxyi love you*/