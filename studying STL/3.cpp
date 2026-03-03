# include <iostream>
# include <algorithm>
# include <iterator>
# include <vector>
using namespace std;
template<class T,class input,class output>
void mysort(input first,input last,output result)
{
    vector<T> a;
    for(;first!=last;first++)
    {
        a.push_back(*first);
    }
    sort(a.begin(),a.end());
    copy(a.begin(),a.end(),result);
}
int main()
{
    double arr[5]={1.1 ,-2.5,6.4,1.0,7.1};
    mysort<double>(arr,arr+5,ostream_iterator<double>(cout," "));
    return 0;
}
/*
-2.5 1 1.1 6.4 7.1 
*/