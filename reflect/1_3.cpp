# include <iostream>
# include <cstring>
# include <iomanip>
using namespace std;
struct Date 
{
   int year;
   int month;
   int day;
};
bool isLeapYear(int year) 
{
    return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
}
int month1(int i,int year)
{
	if(i==1||i==3||i==5||i==7||i==8||i==10||i==12) return 31;
	else if(i==2)
	{
		if(isLeapYear(year)) return 29;
		else return 28;
	}
	else return 30;
}
int main()
{
	Date a;
	Date b;
	cin>>a.year>>a.month>>a.day;
	cin>>b.year>>b.month>>b.day;
	int sum=0;
	int suma=0,sumb=0;
	suma+=(a.day-1);
	sumb+=(b.day-1);
	for(int i=a.month-1;i>=1;i--)
	{
		suma+= month1(i,a.year);
	}
	for(int i=b.month-1;i>=1;i--)
	{
		sumb+= month1(i,b.year);
	}
	if(a.year!=b.year)
	{
		for(int i=a.year;i<b.year;i++)
		{
			if(isLeapYear(i))
			{
				sum+=366;
			}
			else
			{
				sum+=365;
			}
		}
	}
	cout<<sum-suma+sumb;
	return 0;
}//先进行同质化，可以适当减少运行复杂度