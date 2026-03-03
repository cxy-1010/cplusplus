# include <iostream>
using namespace std;
class Myadd
{
public:
    Myadd()
    {this->count=0;}
    int operator()(int i,int j)
    {
        count++;
        return i+j;
    }
    int count;
};
void test1()
{
    Myadd myadd;
    int temp=myadd(1,2);
    cout<<temp<<endl;
    cout<<myadd.count<<endl;
    //还可以作为参数传递
}
int main()
{
    test1();
    return 0;
}
//3 1 