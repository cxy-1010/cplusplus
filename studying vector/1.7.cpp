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
    vector<int> v={1,2,3,4,5};
    cout<<v[2]<<endl;
    cout<<v.at(2)<<endl;
    v.resize(100000);
    v.resize(5);
    cout<<v.capacity()<<endl;
    vector <int> (v).swap(v);
    cout<<v.capacity()<<endl;
    return 0;
}
/*
3
3
100000
5*/
/*
1. 临时对象 vector<int>(v) 的特性
用原 vector v 拷贝构造临时对象时，C++ 的规则是：
临时对象的 size 和原 v 完全一致（此时原 v 的 size 是 5）；
临时对象的 capacity 会刚好等于 size（也就是 5），不会分配冗余内存（因为拷贝构造只需要容纳现有元素即可）。
2. swap(v)：交换两个 vector 的内部资源
swap 是 vector 的成员函数，它的作用不是拷贝元素，而是交换两个 vector 内部的核心数据
（包括：指向内存的指针、size、capacity），这个操作是 O(1) 时间复杂度（极快）：
交换后，原 v 会接管临时对象 temp_v 的内存（size=5，capacity=5）；
临时对象 temp_v 会接管原 v 的内存（size=5，capacity=100000）。
3. 临时对象销毁，释放冗余内存
这行代码执行完后，临时对象 temp_v 会立即被销毁（因为它是临时变量，生命周期只在这一行），
销毁时会释放它接管的、原 v 的冗余内存（capacity=100000 的那块内存）。
*/