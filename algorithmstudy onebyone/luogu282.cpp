# include <iostream>
# include <vector>
using namespace std;
int min(int a,int b)
{
    return (a<b?a:b);
}
int main()
{
    int n,goal;
    cin>>n>>goal;
    vector<int> input(n);
    vector<int> ans(goal+1,100000);
    ans[0]=0;
    for(int i=0;i<n;i++)
        cin>>input[i];
    for(int i=0;i<n;i++)
    {
        for(int j=input[i];j<=goal;j++)
            ans[j]=min(ans[j],ans[j-input[i]]+1);
    }
    cout<<ans[goal];
    return 0;
}