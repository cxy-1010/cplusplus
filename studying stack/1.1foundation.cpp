# include <iostream>
# include <stack>
using namespace std;
int main()
{
    stack <int> a;
    a.push(10);
    a.pop();
    a.push(10);
    cout<<a.size()<<endl;
    
    return 0;
}
//string中'\0'不会放入
//基础模板是顺序STL