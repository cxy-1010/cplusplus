# include <iostream>
# include <string>
# include <vector>
using namespace std;
vector<long long > left111;
vector<long long > right111;
vector<long long > zhuzi;
long long  leftsum=0;
long long  rightsum=0;
long long  arrsum=0;
long long  arrmax=0;
void water(vector<long long > &a,long long  len)
{
    left111.assign(len,0);
    right111.assign(len,0);
    left111[0]=a[0];
    for(long long  i=1;i<len;i++)
    {
        left111[i]=(left111[i-1]>a[i]?left111[i-1]:a[i]);
        leftsum+=left111[i];
    }
    leftsum+=left111[0];
    right111[len-1]=a[len-1];
    for(long long  i=len-2;i>=0;i--)
    {
        right111[i]=(right111[i+1]>a[i]?right111[i+1]:a[i]);
        rightsum+=right111[i];
    }
    rightsum+=right111[len-1];
}
long long ans1(vector<long long > &arr,long long  a,long long  b,long long  len)
{
    arrsum+=b;
    arr[a-1]+=b;
    if(arr[a-1]>arrmax) arrmax=arr[a-1];
    if(arr[a-1]<=left111[a-1]&&arr[a-1]<=right111[a-1]) return (leftsum+rightsum-arrmax*len-arrsum);
    else 
    {
        for(long long  i=a-1;i<len;i++)
        {
            if(left111[i]<arr[a-1]) 
            {
                leftsum+=(arr[a-1]-left111[i]);
                left111[i]=arr[a-1];
            }
            else break;
        }
        for(long long  i=a-1;i>=0;i--)
        {
            if(right111[i]<arr[a-1]) 
            {
                rightsum+=(arr[a-1]-right111[i]);
                right111[i]=arr[a-1];
            }
            else break;
        }
        return (leftsum+rightsum-arrmax*len-arrsum);
    }
}
int main()
{
    long long  cishu;
    cin>>cishu;
    vector<long long > arr;
    for(long long  i=0;i<cishu;i++)
    {
        long long  n;
        cin>>n;
        vector<long long > zhuzi(n);
        for(long long  j=0;j<n;j++)
        {
            cin>>zhuzi[j];
            if(arrmax<zhuzi[j]) arrmax=zhuzi[j];
            arrsum+=zhuzi[j];
        }
        long long  gaizheng;
        cin>>gaizheng;
        long long  len=n;
        water(zhuzi,len);
        long long  a,b;
        for(long long  j=0;j<gaizheng;j++)
        {
            cin>>a>>b;
            long long temp=ans1(zhuzi,a,b,len);
            arr.push_back(temp);
        }
        left111.clear();
        right111.clear();
        leftsum=0;
        rightsum=0;
        arrsum=0;
        arrmax=0;
    }
    long long  len=arr.size();
    for(long long  i=0;i<len;i++)
    {
        if(arr[i]>=0)cout<<arr[i]<<endl;
        else cout<<'0'<<endl;
    }
    return 0;
}