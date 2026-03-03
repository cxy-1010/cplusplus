# include <iostream>
# include <algorithm>
# include <vector>
# include <string>
using namespace std;
struct cxy
{
    string a;
    int year;
};
bool cmp(cxy a1,cxy b1)
{
    return a1.year>b1.year;
}
int main()
{
    vector<cxy> v=
    {
        {"aaa",12},
        {"bbb",13}
    };
    sort(v.begin(),v.end(),cmp);
    cout<<v[0].a<<v[0].year<<endl;
    cout<<v[1].a<<v[1].year<<endl;
    return 0;
}