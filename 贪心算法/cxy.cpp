# include <iostream>
# include <algorithm>
using namespace std;
void swap(int &a,int &b)
{
    int temp=a;
    a=b;
    b=temp;
}
bool cmp(int a,int b)
{
    return a>b;
}
int main ()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    sort(arr,arr+n,cmp);
    int answer=0;
    int size=n-1;
    for(int i=0;i<n-1;i++)
    {
        if(size==1)
        {
            answer+=(arr[0]+arr[1]);
            break;
        }
        arr[size-1]+=arr[size];
        answer+=arr[size-1];
        for(int i=1;size-i-1>=0;i++)
        {
            if(arr[size-i]>arr[size-i-1])
            {
                swap(arr[size-i],arr[size-i-1]);
            }
            else
            {
                break;
            }
        }
        size--;
    }
    cout<<answer<<endl;
    return 0;
}
/*
哈夫曼树的性质
贪心选择的正确性：每次合并最小的两个节点，能保证最终的 WPL 最小。这是因为权重小的节点会被多次 “累加”（对应路径长度更长），通过优先合并它们，减少高权重节点的累加次数。
节点数量：若初始有 
n
 个叶子节点，最终哈夫曼树的总节点数为 
2n−1
（每合并一次增加 1 个节点，共合并 
n−1
 次）。
没有度为 1 的节点：哈夫曼树中所有非叶子节点的度均为 2（每次合并两个节点，新节点有两个子节点）。
*/
//目前还没有使用最优方法，需要进一步学习后改正