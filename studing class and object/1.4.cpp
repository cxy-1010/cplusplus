# include <iostream>
# include <cmath>
using namespace std;
class point
{
private:
	int x,y;
public:
	point(int xx,int yy):x(xx),y(yy){cout<<"构造函数point";}
	~point (){cout<<"析构函数point";}
	point (const point &a)
	{
		x=a.x;
		y=a.y;
	}
	void setx(int a) {x=a;}
	void sety(int a) {y=a;}
	int getx(){return x;}
	int gety(){return y;}
};
class line
{
private:
	double length;
	point index1,index2;
public:
	line(point a,point b,double c);
	~line(){}
	double getlength()
	{
		double x=index2.getx()-index1.getx();
		double y=index2.gety()-index1.gety();
		return sqrt(x*x+y*y);
	}
};
line::line(point a,point b,double c):index1(a),index2(b),length(0)
{
	cout<<"666"<<endl;
}
int main()
{
	point xy1(1,1);
	point xy2(2,2);
	line l(xy1,xy2,1);
	cout<<l.getlength()<<endl;
	return 0;
}