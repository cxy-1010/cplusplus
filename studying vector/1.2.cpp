# include <iostream>
# include <vector>
# include <algorithm>
using namespace std;
void print(vector <int>& v)//加&不用复制影响效率
{
    for(vector <int>::iterator it=v.begin();it<v.end();it++)//记住
    {
        cout<<*it<<' ';
    }
    cout<<endl;
}
void show(int i)
{
    cout<<i<<' ';
}
void print1(vector<int> &v)
{
    for_each(v.begin(),v.end(),show);
}
int main()
{
    //1.默认函数
    vector <int> v1;
    cout<<"v1  :";
    print(v1);

    //2.初始化
    vector <int> v2_1={1,2,3,4,5};
    cout<<"v2_1:";
    print(v2_1);
    vector <int> v2_2({1,3,5,7,9});
    cout<<"v2_2:";
    print(v2_2);

    //3.迭代器
    vector <int> v3(v2_2.begin(),v2_2.end());
    cout<<"v3  :";
    print(v3);

    //4.全为0或。。。
    vector <int> v4_1(5);
    cout<<"v4_1:";
    print(v4_1);
    vector <int> v4_2(5,6);
    cout<<"v4_2:";
    print(v4_2);

    //5.拷贝构造函数s
    vector <int> v5(v2_1);
    cout<<"v5  :";
    print(v5);
    print1(v5);
    return 0;
}
/*
v1  :
v2_1:1 2 3 4 5 
v2_2:1 3 5 7 9 
v3  :1 3 5 7 9 
v4_1:0 0 0 0 0 
v4_2:6 6 6 6 6 
v5  :1 2 3 4 5 */