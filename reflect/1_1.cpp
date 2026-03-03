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
	int size=v.size();
	for(int i=1;i<=size;i++)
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
		cout<<v[pos]<<' ';//对POS的把握，
        /*
        m--是为了符合从0开始
        第一次是为了1，2，3，4一共4个数
        然后因为把4去掉了所以要-1
        */
		v.erase(v.begin()+pos);
		m=pos;
	}
  	return 0;
}
