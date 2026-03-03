// # include <iostream>
// # include <cstring>
// # include <iomanip>
// using namespace std;
// struct cxy
// {
// 	int a1;
// 	string name;
// 	int year;
// };
// void print1(cxy a[],int n)
// {
// 	for(int i=0;i<n-1;i++)
// 	{
// 		for(int j=0;j<n-1-i;j++)
// 		{
// 			if(a[j].name>a[j+1].name)
// 			{
// 				swap(a[j].a1,a[j+1].a1);
// 				swap(a[j].name,a[j+1].name);
// 				swap(a[j].year,a[j+1].year);
// 			}
// 		}
// 	}
// 	for(int i=0;i<n;i++)
// 	{
// 		cout << setw(3) << right << a[i].a1;
//         cout << setw(6) << right << a[i].name;
//         cout << setw(3) << right << a[i].year << endl;
// 	}
// }
// void print2(cxy a[],int n)
// {
// 	for(int i=0;i<n-1;i++)
// 	{
// 		for(int j=0;j<n-1-i;j++)
// 		{
// 			if(a[j].year>a[j+1].year)
// 			{
// 				swap(a[j].a1,a[j+1].a1);
// 				swap(a[j].name,a[j+1].name);
// 				swap(a[j].year,a[j+1].year);
// 			}
// 			else if(a[j].year==a[j+1].year&&a[j].name>a[j+1].name)
// 			{
// 				swap(a[j].a1,a[j+1].a1);
// 				swap(a[j].name,a[j+1].name);
// 				swap(a[j].year,a[j+1].year);
// 			}
// 		}
// 	}
// 	for(int i=0;i<n;i++)
// 	{
// 		cout << setw(3) << right << a[i].a1;
//         cout << setw(6) << right << a[i].name;
//         cout << setw(3) << right << a[i].year << endl;
// 	}
// }
// int main()
// {
// 	int n;
// 	cin>>n;
// 	cxy a[n];
// 	for(int i=0;i<n;i++)	
// 	{
// 		cin>>a[i].a1>>a[i].name>>a[i].year;
// 	}
// 	print1(a,n);
// 	print2(a,n);
// 	return 0;
// }
/*
事实上可以用struct 定义一个量，再用vector和sort进行排序
*/
# include <iostream>
# include <vector>
# include <algorithm>
# include <iomanip>
# include <string>
using namespace std;
struct student
{
    int xuehao;
    string name;
    int year;
};
bool cmp1(student &a,student &b)
{
    return a.name<b.name;
}
bool cmp2(student &a,student &b)
{
    if(a.year!=b.year)
    {
        return a.year<b.year;
    }
    else
    {
        return a.name<b.name;
    }
}
int main ()
{
    int n;
    cin>>n;
    vector <student> a;
    for(int i=0;i<n;i++)
    {
        student temp;
        cin>>temp.xuehao>>temp.name>>temp.year;
        a.push_back(temp);//输入的时候要先借用一个临时变量，再push_back();
    }
    sort(a.begin(),a.end(),cmp1);
    for(int i=0;i<n;i++)
    {
        cout<<setw(3)<<right<<a[i].xuehao;
        cout<<setw(6)<<right<<a[i].name;
        cout<<setw(3)<<right<<a[i].year;
        cout<<endl;
    }
    sort(a.begin(),a.end(),cmp2);//cmp是可以自己写的
    for(int i=0;i<n;i++)
    {
        cout<<setw(3)<<right<<a[i].xuehao;
        cout<<setw(6)<<right<<a[i].name;
        cout<<setw(3)<<right<<a[i].year;
        cout<<endl;
    }
    return 0;
}