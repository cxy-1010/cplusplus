# include <iostream>
# include <string>
using namespace std;
int main()
{
    string email="3036948067@qq.com";
    int pos=email.find("@");
    string name=email.substr(0,pos);
    cout<<name<<endl;
    return 0;
}
/*
3036948067*/