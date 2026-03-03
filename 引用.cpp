// # include <iostream>
// using namespace std;
// //1.引用
// // int main ()
// // {
// //     int a=10;  int &b=a;
// //     //int &b;会报错必须初始化，&b=
// //     //应用实际上是指针常量，int* const b=&a;
// //     b=20;
// //     cout<<"a= "<<a<<endl;
// //     cout<<"b= "<<b<<endl;
// //     return 0;
// // }
// // 2.引用的传参（与指针及其类似，比指针方便）
// // int sumandshu(int *arr,int size,int target,int &cxy)
// // {
// //     int sum;
// //     cout<<&cxy<<endl;
// //     for(int i=0;i<size;i++)
// //     {
// //         if(arr[i]==target)
// //         {
// //             sum+=arr[i];
// //             cxy++;
// //         }
// //     }
// //     return sum;
// // }
// // int main ()
// // {
// //     int arr[5]={1,2,3,4,2};
// //     int c=0;
// //     cout<<&c<<endl;
// //     int sum=sumandshu(arr,5,2,c);
// //     cout<<sum<<' '<<c<<endl;
// //}
// // int swap(int& a,int& b)
// // {
// //    int temp = a;
// //     a = b;
// //     b = temp;
// // }
// // int main()
// // {
// //     int a,b;
// //     a=5;
// //     b=10;
// //     int* p=&a;
// //     int *q=&b;
// //     cout<<*p;
// //     auto q=10;
// //     return 0;
// // }