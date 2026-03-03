# include <iostream>
# include <string>
using namespace std;
int main()
{
    //at与[]类似
    string a="abcdef";
    cout<<a.at(1)<<endl;
    //insert
    a.insert(6,"ghi");
    cout<<a<<endl;
    a.insert(6,6,'6');
    cout<<a<<endl;
    //erase
    a.erase(6);//清楚从6开始的直到最后面(int pos,int npos=npos);
    cout<<a<<endl;
    return 0;
} 
/*
b
abcdefghi
abcdef666666ghi
abcdef*/