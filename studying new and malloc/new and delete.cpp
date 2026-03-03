# include <iostream>
using namespace std;
int* power(int *arr,int size)
{
	int *p=new int [size-1];
	for(int i=0;i<size-1;i++)
	{
		p[i]=arr[i+1]-arr[i];
	}
	return p;
}
int main()
{
	int arr[10]={0,1,2,3,4,5,6,7,8,9};
	int *p=power(arr,10);
	for(int i=0;i<9;i++)
	{
		cout<<p[i]<<' ';
	}
	delete[] p;
	return 0;
}