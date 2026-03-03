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
int main()
{
    vector <int> v(8,6);
    v.insert(v.begin(),888);
    v.insert(v.end(),666);
    print(v);
    v.pop_back();//删除最后一个
    print(v);
    vector <int> ::iterator it=v.erase(v.begin()+2-1);
    print(v);
    cout<<*it<<endl;
    v.clear();
    cout<<"删除后"<<endl;
    print(v);
    return 0;
}
/*888 6 6 6 6 6 6 6 6 666 
888 6 6 6 6 6 6 6 6
888 6 6 6 6 6 6 6
6
删除后
*/