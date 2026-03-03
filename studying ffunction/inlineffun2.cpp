# include <iostream>
# include <functional>
# include <algorithm>
using namespace std;
int main()
{
    vector<int> a;
    for(int i=0;i<10;i++)
    {
        a.push_back(i);
    }
    sort(a.begin(),a.end(),greater<int>());
    for(int i=0;i<10;i++)
    {
        cout<<a[i]<<" ";
    }
    cout<<endl;
    return 0;
}
//9 8 7 6 5 4 3 2 1 0