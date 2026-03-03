# include <iostream>
# include <vector>
using namespace std;
int main()
{
    vector<int> a;
    vector<int> b(6,6);
    b.push_back(666);
    if(a.empty())
    {
        cout<<'6'<<endl;
    }
    if(b.empty())
    {
        cout<<"bad luck";
    }
    b.reserve(10);//改变capacity，不改变size
    return 0;
}