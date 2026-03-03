//list不支持随机访问

# include <iostream>
# include <list>
using namespace std;
int main()
{
    list<int> l1(6,666);
    cout<<l1.front()<<endl;
    cout<<l1.back()<<endl;
    //无法用[],at()访问
    list<int>::iterator it =l1.begin();
    it++;
    cout<<(*it)<<endl;
    it--;
    cout<<(*it)<<endl;
    //但是不能it=it+1;
    return 0;
}
/*
666
666
666
666
*/