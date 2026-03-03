# include <iostream>
# include <functional>
using namespace std;
int main()
{
    negate<int> n;
    cout<<n(10)<<endl;
    plus<int> p;
    cout<<p(18,19)<<endl;
    return 0;
}
//-10 37