# include <iostream>
# include <vector>
using namespace std;
int main()
{
    vector <int> v;
    v.reserve(100);//改的是capacity 而不是size
    for(int i=0;i<100;i++)
    {
        cout<<v.size()<<v.capacity()<<endl;
        v.push_back(i);
    }
    return 0;
}