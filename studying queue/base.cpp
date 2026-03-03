/*
只能访问队尾和队头，先进先出
*/

# include <iostream>
# include <iomanip>
# include <queue>
using namespace std;
void test1()
{
    queue <int> a;
    for(int i=0;i<10;i++)
    {
        a.push(i);
    }
    cout<<"list大小"<<a.size()<<endl;
    cout<<"是否为空"<<(boolalpha)<<a.empty()<<endl;
    while(!a.empty())
    {
        cout<<"头部元素为"<<a.front()<<endl;
        cout<<"尾部元素为"<<a.back()<<endl;
        a.pop();
    }//证明头进头出
}
int main()
{
    test1();
    return 0;
}
/*
list大小10
是否为空false
头部元素为0
尾部元素为9
头部元素为1
尾部元素为9
头部元素为2
尾部元素为9
头部元素为3
尾部元素为9
头部元素为4
尾部元素为9
头部元素为5
尾部元素为9
头部元素为6
尾部元素为9
头部元素为7
尾部元素为9
头部元素为8
尾部元素为9
头部元素为9
尾部元素为9*/