# include <iostream>
using namespace std;
# include <string>
#include <cstdio>
# include <ctime>
int main()
{
	//字符 char 用‘ ’ 
	//char ch='a';
	//cout<<(int)ch<<sizeof(char)<<endl; 
	//zhuanyizifu 
	//换行符/n
	//打“\” 要“\\” 
	//对齐符\t 
	//cout<<"\\"<<"hello,world\n"; 
	//cout<<"a\thello,world\n"; 
	//cout<<"aa\thello,world\n"; 
	//cout<<"aaa\thello,world\n"; 
	//字符串
	//注意char  [] ""
	//string 加#include <string> 
	//char str1[]="hello,world";
	//cout<<str1<<sizeof(str1)<<endl;//12
	//string str2="hello,world";
	//cout<<str2<<sizeof(str2)<<endl;//8
	//真与假bool 1
	//bool flag=true ;
	//cout<<flag<<endl;
	//输入
	//int a=10; 
	//cin>>a;
	//cout<<a<<endl;
	//char ch1[]="hello,world";
	///cin>>ch1;
	//cout<<ch1<<endl; 
	//bool flag1=true;
	//cin>>flag1;
	//cout<<flag1<<endl;
	//int a1=10;
	//int a2=3;
	//cout<<a1/a2<<endl;
	//cout<<a1%a2<<endl;
	//int a=10;
	//int b=--a*10;
	//int b2=a--*10;
	//cout<<a<<b<<b2<<endl; 
	//a+=2;
	//cout<<a<<endl;
	//逻辑运算符（a==b）(!a)(！！a）（a&&b)(a||b) 
	//注意IF后面不分号！！！ 
	//if (a==10)
	//{
	//	cout<<"hello"<<endl;
	//} 
	//三目运算符
	////int q,w,e;
	//cin>>q>>w;
	//e=(q>w?q:w);
	//cout<<e<<endl;
	//int a;
	//cin>>a; 
	//switch(a)
	//{
	//	case 1:
	//		cout<<"666"<<endl;
	//	case 2
	//}
	///int num=22;
	//int a=0;
	
	//while(a!=num)
	//{
	//	cin>>a;
	///	if(a>num)
	//	{
	///		cout<<"猜大了"<<endl; 
	//	}
	//	else if(a<num)
	//	{
	//		cout<<"猜小了"<<endl; 
	//	}
	//} 
	//cout<<"恭喜您"<<endl; 
	/////goto flag;
	//cout<<"1"<<endl;
	//cout<<"1"<<endl;
	//cout<<"1"<<endl;
	//cout<<"1"<<endl;
	//flag:
	//cout<<"1"<<endl;
	//数组
	//int arr[]={}
	//int sizeof(arr)/sizeof(arr[0])-1 
////	# include <iostream>
///sing namespace std;
//int main()
//{
//	int arr[10]={1,4,2,3,7,8,5,6,0,9};
//	int start=0;
//	int end=9;
//	for(int i=0;i<end;i++)
//	{
//		for(int j=0;j<end-i;j++)
//	    {
//	    	if(arr[j]>arr[j+1])
//			{
//				int temp=arr[j];
//	        	arr[j]=arr[j+1];
//	        	arr[j+1]=temp;
//			}	
//		}	
//	}
//	for(int i=0;i<10;i++)
//	{
///		cout<<arr[i];
//	}
//	return 0;
//}
//    int arr2[2][3]=
 //   {
//    	{1,2,3},
//    	{4,5,6}
//	};
//	cout<<&arr2[0][1]<<endl; 
    int  a=10;
    int b=20;
    const  int *p=&a;
    p=&b;
    printf("%d",b);
	system("pause");
	return 0;
}

