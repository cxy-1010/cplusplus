# include <iostream>
# include <cstdio>
# include <string>
using namespace std;
int main()
{
    char arr[64];
    snprintf(arr,sizeof(arr),"%s_%d","cxy",18);
    cout<<arr<<endl;
    // string a;//不能用string会报错
    // snprintf(a,sizeof(a),"%s_%d","cxy",18);
    return 0;
}