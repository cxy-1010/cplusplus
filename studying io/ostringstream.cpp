# include <iostream>
# include <sstream>
# include <string>
using namespace std;
template <class T>
inline string tostring(const T&a)
{
    ostringstream oss;
    oss<<a;
    return oss.str();
}
int main()
{
    string str1=tostring(12.34);
    cout<<str1<<endl;
    string str2=tostring(-12);
    cout<<str2<<endl;
    return 0;
}