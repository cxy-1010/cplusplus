// # include <iostream>
// # include <vector>
// using namespace std;
// int arr[8][2]={{2,1},{1,2},{-2,-1},{-1,-2},{-2,1},{-1,2},{2,-1},{1,-2}};
// long long getint(int n)
// {
//     if(n==0) return 1;
//     if(n==1) return 1;
//     return getint(n-1)*n;
// }
// long long  get(int x1,int y1,int x2,int y2)
// {
//     int a=(x2-x1);
//     int b=(y2-y1);
//     long long temp=getint(a+b)/getint(a);
//     return temp/getint(b);
// }
// int main()
// {
//     int goalx,goaly;
//     cin>>goalx>>goaly;
//     int x,y;
//     cin>>x>>y;
//     long long answer=get(0,0,goalx,goaly);
//     for(auto a:arr)
//     {
//         int tempx=x+a[0];
//         int tempy=y+a[1];
//         if(tempx>=0&&tempy>=0&&tempy<=goaly&&tempx<=goalx)
//         {
//             answer-=get(0,0,tempx,tempy)*get(tempx,tempy,goalx,goaly);
//         }
//     }
//     answer-=get(0,0,x,y)*get(x,y,goalx,goaly);
//     cout<<answer<<endl;
//     return 0;
// }//会导致有的线路经过多个危险点会被重复计算
# include <iostream>
# include <vector>
using namespace std;
int main()
{
    int goalx,goaly;
    int housex,housey;
    cin>>goalx>>goaly>>housex>>housey;
    vector<vector<long long>> ans(goalx+1,vector <long long> (goaly+1,0));
    vector<vector<bool>> isans(goalx+1,vector <bool> (goaly+1,false));
    int dyx[8][2]={{2,1},{1,2},{-2,1},{-1,2},{2,-1},{1,-2},{-2,-1},{-1,-2}};
    ans[0][0]=1;
    int house[8][2];
    for(int i=0;i<8;i++)
    {
        house[i][0]=housex+dyx[i][0];
        house[i][1]=housey+dyx[i][1];
    }
    isans[housex][housey]=true;
    for(int i=0;i<8;i++)
    {
        if(house[i][0]>=0&&house[i][1]>=0&&house[i][0]<=goalx&&house[i][1]<=goaly)    
            isans[house[i][0]][house[i][1]]=true;
    }//注意处理越界操作
    for(int i=1;i<=goalx;i++)
    {
        if(!isans[i][0]) ans[i][0]=ans[i-1][0];
    }//好好想想动态规划，理清楚思路
    for(int i=1;i<=goaly;i++)
    {
        if(!isans[0][i]) ans[0][i]=ans[0][i-1];
    }
    for(int i=1;i<=goalx;i++)
    {
        for(int j=1;j<=goaly;j++)
        {
            if(!isans[i][j])
            {
                ans[i][j]+=ans[i][j-1]+ans[i-1][j];//这才是递推
            }            
        }
    }
    cout<<ans[goalx][goaly]<<endl;
    return 0;
}