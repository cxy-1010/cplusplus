#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>
#include <string>
using namespace std;
long bs1(const vector<long> &a,long goal)
{
	bool is=true;
	long left=0;
	long right=a.size()-1;
	long ans;
	while(left<=right)
	{
		long mid=left+(right-left)/2;
		if(a[mid]==goal)
		{
			is=false;
			ans=mid;
			right=mid-1;
		}
		else if(a[mid]>goal)
		{
			right=mid-1;
		}
		else
		{
			left=mid+1;
		}
	}
	if(is) return -1;
	return ans;
}
long bs2(const vector<long> &a,long goal)
{
	bool is=true;
	long left=0;
	long right=a.size()-1;
	long ans;
	while(left<=right)
	{
		long mid=left+(right-left)/2;
		if(a[mid]==goal)
		{
			is=false;
			ans=mid;
			left=mid+1;
		}
		else if(a[mid]>goal)
		{
			right=mid-1;
		}
		else
		{
			left=mid+1;
		}
	}
	if(is) return -1;
	return ans;
}
int  main() 
{
    long n,goal;
	cin>>n>>goal;
	long sum=0;
	if(n<2)
	{
		cout<<' ';
		return 0;
	}
	vector<long> a(n);
	for(long i=0;i<n;i++)
	{
		cin>>a[i];
	}
	sort(a.begin(),a.end());
	for(long i=0;i<n;i++)
	{
		long truegoal=a[i]-goal;
		long index1=bs1(a,truegoal);
		if(index1==-1) continue;
		long index2=bs2(a,truegoal);
		if(index2==-1) continue;
		sum+=(index2-index1+1);
	}
	cout<<sum<<endl;
    return 0;
}
