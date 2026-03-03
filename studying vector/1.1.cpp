//插入迭代器，适配器

//vector,deque,list,

//stack,queue

# include <iostream>
# include <vector>
using namespace std;
int main()
{
    vector<int> v={2,0,2,5};
    cout<<v.capacity()<<endl;
    v.push_back(10);
    cout<<v.capacity()<<endl;
    cout<<*v.begin()<<endl;
    cout<<*(v.end()-1)<<endl;
    cout<<v.front()<<endl;//返回的的是一个值
    cout<<v.back()<<endl;//同上
    return 0;
}
/*
4
8
2
10
2
10*/