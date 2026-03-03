#include <iostream>
# include <vector>
using namespace std;
int main()
{
	int n;
	cin>>n;
	int m,k;
	cin>>k>>m;
	vector <int> v(n);
	for(int i=1;i<=v.size();i++)
	{
		v[i-1]=i;
	}
	m--;
	for(int i=0;i<n;i++)
	{
		int n1=v.size();
		if(n1==1)
		{
			cout<<v[0]<<endl;
			break;
		}
		int pos=(m+k-1)%n1;
		v.erase(v.begin()+pos);
		m=pos;
	}
  	return 0;
}