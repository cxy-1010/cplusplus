# include <iostream>
# include <list>
using namespace std;
int main()
{
    list<int> a;
    a.push_back(1);
    cout<<sizeof(a)<<endl;
    a.push_back(1);
    cout<<sizeof(a)<<endl;
    return 0;
}
//24