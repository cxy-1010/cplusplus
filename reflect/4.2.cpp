#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int arr[12];
    for(int i=0;i<12;i++)
    {
        cin>>arr[i];
    }
    int sum=0;
    int left[12]={0};
    int right[12]={0};
    for(int i=1;i<12;i++)
    {
        left[i]=(left[i-1]>arr[i-1]?left[i-1]:arr[i-1]);
    }
    for(int i=10;i>=0;i--)
    {
        right[i]=(right[i+1]>arr[i+1]?right[i+1]:arr[i+1]);
    }
    for(int i=0;i<12;i++)
    {
        int temp=(left[i]<right[i]?left[i]:right[i]);
        if(temp>arr[i]) sum+=(temp-arr[i]);
    }
    cout<<sum<<endl;
    return 0;
}
/*
题目概述：
    接雨水问题
    【问题描述】
    假设在二次元平面世界（只有高度和宽度）里，给定12个非负整数，
    每个整数代表一个宽度为 1 的柱子的高度，这些柱子按照给定的顺序排列，形成一个高度图。
    计算这个高度图在降雨后能够接住多少雨水（雨水只能滞留在柱子之间的空间）。
    例如，12个非负整数{0, 1, 0, 2, 1, 0, 1, 3, 2, 1, 2, 1}，对应12根柱子（黑色块），
    如下图所示，能接住的最多的雨水（蓝色块）量为6.
解题思路：
    将每个格子当作独立的单元，把水分开来看，看每个格子可以称多少水，
    经过观察可以发现
        每个格子可以称多少水=Min(格子左侧最高,格子右边最高）-格子的高度
*/

