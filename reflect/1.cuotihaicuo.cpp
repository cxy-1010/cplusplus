# include <iostream>
# include <string>
# include <cstdio>
using namespace std;
bool is(int i)
{
	return (i%400==0||i%4==0&&i%100!=0);
}
int month1(int i,int year)
{
	const int days[] = {31,28,31,30,31,30,31,31,30,31,30,31};//记笔记
	if(i==2)
	{
		if(is(year))
		{
			return 29;
		}
		else
		{
			return 28;
		}
	}
	else
	{
		return days[i-1];//i-1啊啊啊，要记住
	}
}
class Date
{
private:
	int year;
	int month;
	int day;
public:
	Date(int a,int b,int c)
	{
		year=a;
		month=b;
		day=c;
	}
	string toText()
	{
        char buffer[1024];
        sprintf(buffer,"%d-%d-%d",year,month,day);
        return buffer;
	}
	Date prev(Date a111)
	{
		if(a111.day==1)
		{
			if(a111.month==1)
			{
				a111.year--;
				a111.month=12;
				a111.day=31;
			}
			else
			{
				a111.month--;
				a111.day=month1(a111.month,a111.year);
			}
		}
		else 
		{
			a111.day--;
		}
		return a111; 
	}
	Date next(Date a111)
	{
		if(a111.day==month1(a111.month,a111.year))
		{
			if(a111.month==12)
			{
				a111.year++;
				a111.month=1;
				a111.day=1;
			}
			else
			{
				a111.month++;
				a111.day=1;
			}
		}
		else
		{
			a111.day++;
		}
		return a111;
	}
};
int main()
{
	int a,b,c;
	cin>>a>>b>>c;
	Date cxy(a,b,c);
	string temp=cxy.toText();
	cout<<"Date:"<<temp;
	Date next=cxy.next(cxy);
	temp=next.toText();
	cout<<",Next Day:"<<temp;
	Date prev=cxy.prev(cxy);
	temp=prev.toText();
	cout<<",Prev Day:"<<temp;
	return 0;
}
