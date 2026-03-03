# include <iostream>
# include <vector>
using namespace std;
void swap(int &a,int &b)
{
    int temp=a;
    a=b;
    b=temp;
}
void remove1(vector<int>& v,int index)
{
    v.erase(v.begin()+index);
}
void remove2(vector<int>& v,int index)
{
    swap(v[index+1],v[v.size()-1]);
    v.pop_back();
}
int main()
{
    vector<int> v;
    cout<<"remove1: ";
    for(int i=0;i<1000;i++)
    {
        v.push_back(i);
    }
    for(int i=0;i<1000;i++)
    {
        remove1(v,1);
    }
    cout<<"finish"<<endl;
    v.clear();
    cout<<"remove1: ";
    for(int i=0;i<1000;i++)
    {
        v.push_back(i);
    }
    for(int i=0;i<1000;i++)
    {
        remove2(v,1);
    }
    cout<<"finish"<<endl;
    return 0;
}