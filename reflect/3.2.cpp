# include <iostream>
# include <string>
# include <vector>
using namespace std;
class matrix
{
private:
	int row,col;
	vector< vector<double> > arr;
public:
	matrix (int a,int b,int c):row(a),col(b)
	{
		arr.resize(row,vector<double> (col,0));
	}
	matrix(int a,int b):row(a),col(b)
	{
		arr.resize(a);
		for(int i=0;i<row;i++)
		{
			arr[i].resize(b);
			for(int j=0;j<col;j++)
			{
				cin>>arr[i][j];
			}
		}
	}
	void print()
	{
		int temp;
		if(row==1)
		{
			temp=row;
			temp++;
		}
		else temp=row;
		for(int i=0;i<temp/2;i++)
		{
			for(int j=0;j<col/2;j++)
			{
				cout<<arr[i][j]<<' ';
			}
			cout<<endl;
		}
	}
	friend ostream & operator<<(ostream &os,const matrix &a1)
	{
		for(int i=0;i<a1.row;i++)
		{
			for(int j=0;j<a1.col;j++)
			{
				os<<a1.arr[i][j]<<' ';
			}
			os<<endl;
		}
		return os;
	}
	matrix& operator=(const matrix&other)
	{
		row=other.row;
		col=other.col;
		arr = other.arr;
		return *this;
	}
	matrix& operator+=(const matrix &other)
	{
		if(row!=other.row||col!=other.col)
		{
			cout<<"ERROR!"<<endl;
		}
		else
		{
			for(int i=0;i<row;i++)
			{
				for(int j=0;j<col;j++)
				{
					arr[i][j]+=other.arr[i][j];
				}
			}
			cout<<*this;
		}
		return *this;
	}
	matrix& operator*=(const matrix &other)
	{
		if(col!=other.row)
		{
			cout<<"ERROR!"<<endl;
		}
		else
		{
			matrix temp(row,other.col,0);
			for(int i=0;i<row;i++)
			{
				for(int j=0;j<other.col;j++)
				{
					int tempcr=0;
					while(tempcr<col)
					{
						int temp1=other.arr[tempcr][j];
						temp.arr[i][j]=temp.arr[i][j]+arr[i][tempcr]*temp1;
						tempcr++;
					}
				}
			}
			row=temp.row;
			col=temp.col;
			arr=temp.arr;
			cout<<*this;
		}
		return *this;
	}
};
int main()
{
	int row1,col1;
	cin>>row1>>col1;
	matrix matrix1(row1,col1);
	int row2,col2;
	cin>>row2>>col2;
	matrix matrix2(row2,col2);
	matrix temp=matrix1;
	matrix1.print();
	matrix1*=matrix2;matrix1=temp;
	matrix1+=matrix2;;matrix1=temp;
	matrix1=matrix2;cout<<matrix1;
	return 0;
}