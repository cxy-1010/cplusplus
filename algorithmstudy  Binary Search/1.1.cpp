# include <iostream>
# include <vector>
using namespace std;
int BS(const vector<int> a,int goal)
{
    int left=0;
    int right=a.size()-1;
    int ans;
    while(left<=right)
    {
        int mid=left+(right-left)/2;
        if(a[mid]==goal)
        {
            ans=mid;
            left=mid+1;//求最右边的
            //right=mid-1;//求最左边的
        }
        else if(a[mid]<goal)
        {
            left=mid+1;
        }
        else
        {
            right=mid-1;
        }
    }
    return ans;
}
int main()
{
    vector<int> a;
    for(int i=0;i<5;i++)
    {
        int temp;
        cin>>temp;
        a.push_back(temp);
    }
    int  goal;
    cin>>goal;
    int index=BS(a,goal);
    cout<<index+1<<endl;
    return 0;
}