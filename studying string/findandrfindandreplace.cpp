# include <iostream>
# include <string>
using namespace std;
int main()
{
    string a="abcdef";
    /*
    int find (const string& str ,int pos=0)查找str第一次出现的地方（因为pos=0，所以不用初始化）
    int find(const char * p,int pos=0) //同上，注意想要初始化应该是允许的（即从第pos个开始寻找）
    int find(const char *p ,int pos,int n)查找p的前n个元素
    */
    int pos =a.find("de");
    cout<<"pos="<<pos<<endl;
    pos=a.find('a');
    cout<<"pos="<<pos<<endl;
    pos=a.find("df");
    cout<<"pos="<<pos<<endl;
    const char *p="def";
    int pos1=a.find(p,0,2);
    cout<<"pos1="<<pos1<<endl;
    /*
    int rfind(const string& str ,int pos=npos)从最后开始，找到最后一次出现
    其他形式与find一样
    */
    string a1="abcabcabcabcabc";
    int pos2=a1.rfind("abc");
    cout<<"pos2="<<pos2<<endl;
    string a2="def";
    a1.replace(2,3,a2);
    cout<<a1<<endl;
    a1.replace(5,2,a2);
    cout<<a1<<endl;
    string cxy="hello,world";
    int poscxy1=cxy.find_first_of('l');
    cout<<"pos"<<poscxy1<<"="<<cxy[poscxy1]<<endl;
    int poscxy2=cxy.find_last_of('l');
    cout<<"pos"<<poscxy2<<"="<<cxy[poscxy2]<<endl;
    return 0;
}
/*
pos=3
pos=0
pos=-1
pos1=3
pos2=12
abdefcabcabcabc
abdefdefbcabcabc
第一次替换索引 2-4 的 3 个字符为def，
第二次替换新字符串中索引 5-6 的 2 个字符为def，最终得到abdefdefbcabcabc
abdefdefbcabcabc
pos2=l
pos9=l
*/