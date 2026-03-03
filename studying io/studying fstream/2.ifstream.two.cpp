# include <iostream>
# include <fstream>
# include <cstdio>
using namespace std;
class person
{;
public:
    char m_name[64];
    int m_age;
};
void test1()
{
    ifstream ifs;
    ifs.open("person.txt",ios::in|ios::binary);
    if(!ifs.is_open())
    {
        cout<<"读入失败"<<endl;
        return ;
    }
    person p;
    ifs.read((char*)&p,sizeof(p));
    cout<<p.m_name<<p.m_age<<endl;
    ifs.close();
}
int main()
{
    test1();
    return 0;
}
//cxy18