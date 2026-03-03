# include <iostream>
# include <string>
# include <iomanip>
using namespace std;
int main()
{
    double arr[]={1.1,1.254,8.654,2.65,5.9147,4.56};
    int len=sizeof(arr)/sizeof(double);
    for(int i=0;i<len;i++)
    {
        cout.width(10);
        cout<<arr[i]<<endl;
    }
    return 0;
}
/*
# include <iostream>
# include <string>
# include <sstream>//stringstream
using namespace std;
int main()
{
    int arr[]={1,2,3,4};
    cout.width(10);只会变一次
    for(int i=0;i<4;i++)
        cout<<arr[i]<<endl;
    return 0;
}
*/