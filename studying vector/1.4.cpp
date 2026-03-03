# include <iostream>
# include <vector>
using namespace std;
void print(vector <int> & v)
{
    for(vector <int>::iterator it=v.begin();it!=v.end();it++)
    {
        cout<<*it<<' ';
    }
    cout<<endl;
}
int main ()
{
    vector <int> v;
    for(int i=0;i<10;i++)
    {
        v.push_back(i);
    }
    print(v);
    v.insert(v.begin(),666);
    v.insert(v.end()-1,888);
    v.insert(v.end(), 888);
    // v.end() 指向当前容器最后一个元素（9）的下一个位置；
    // v.end() - 1 则指向最后一个元素 9 本身；
    // 因此插入操作是在 9 之前插入 888，容器最终变为：
    // [666, 0, 1, 2, 3, 4, 5, 6, 7, 8, 888, 9]
    print(v);
    return 0;
}
/*0 1 2 3 4 5 6 7 8 9 
666 0 1 2 3 4 5 6 7 8 888 9 888 */