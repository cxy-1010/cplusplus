# include <iostream>
using namespace std;
int main()
{
	int n;
	cin>>n;
	int arr[n];
	for(int i=0;i<n;i++)
	{
		cin>>arr[i];
	}
	int jifen=0;
	for(int i=1;i<n;i++)
	{
		int left,right,min=100000;
		for(int j=0;j<n-i;j++)
		{
			int temp=arr[j]+arr[j+1];
			if(temp<min)
			{
				min=temp;
				left=j;
				right=j+1;
			}
		}
		jifen+=min;
		cout<<min<<endl;
		for(int j=left;j<n-i;j++)
		{
			if(j==left)
			{
				arr[j]=arr[j]+arr[j+1];
			}
			else
			{
				arr[j]=arr[j+1];
			}
		}
	}
	cout<<jifen;
    return 0;
}