# include <iostream>
# include <fstream>
# include <cstdio>
using namespace std;
class person
{
public:
    char m_name[64];
    int m_age;
};
void test1()
{
    ofstream ofs("person.txt",ios::out|ios::binary);
    person p;
    p={"cxy",18};

    /*
    聚合初始化（Aggregate Initialization），关键前提是：
    你的 person 类是「聚合类（Aggregate Class）」，
    只有聚合类才能用「花括号列表」直接初始化所有成员。
    按类成员的「声明顺序」，用列表中的值依次初始化每个成员：
    //初始化m_name
    方法一：
    #include <cstring> // 必须包含！

    person p;
    // 把"cxy"拷贝到p.m_name数组，自动包含'\0'
    strcpy(p.m_name, "cxy"); 
    方法二：
    #include <cstdio> // snprintf的头文件

    person p;
    // 格式化拷贝：把"cxy_18"拷贝到p.m_name，最大长度64（含'\0'）
    snprintf(p.m_name, sizeof(p.m_name), "%s_%d", "cxy", 18); 
    */
    ofs.write((char*)&p,sizeof(p));
    ofs.close();
}
int main()
{
    test1();
    return 0;
}