# include <iostream>
# include <algorithm>
# include <vector>
using namespace std;
class five
{
public:
    bool operator()(int i)
    {
        if(i>5 ) return true;
        return false;
    }
};
int main()
{
    vector<int> a;
    for(int i=0;i<10;i++)
    {
        a.push_back(i);
    }
    vector<int>::iterator it=find_if(a.begin(),a.end(),five());
    if(it==a.end()) cout<<"false"<<endl;
    else cout<<"true"<<endl;
    return 0;
}
//true