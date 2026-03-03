# include <iostream>
# include <string>
# include <cctype>
using namespace std;
// //指针定义、初始化（避免野指针：初始化 nullptr）  
// //2. 指针操作：取值（*）、取地址（&）、指针算术（++/-- 移动逻辑）
// // int main()
// // {
// //     int arr[3]={10,20,30};
// //     int *p=arr;
// //     int *p1=nullptr;
// //     for(;p<arr+3;p++)
// //     {
// //         cout<<*p<<endl;
// //     }
// //     cout<<p1<<endl;
// //     return 0;
// // }
// //实现函数，用指针修改传入的字符串（小写转大写）
// void daxie(char *a)
// {
//     if(a==nullptr)
//     {
//         return ;
//     }
//     while (*a!='\0'&&isalpha(*a))
//     {
//         *a=towupper(*a);
//         a++;
//     }
// }
// int main ()
// {
//     char a[100];
//     for(int i=0;a[i]!='\0';i++)
//     {
//         cin>>a[i];
//     }
//     daxie(a);
//     for(int i=0;a[i]!='\0';i++)
//     {
//         cout<<a[i];
//     }
//     return 0;
// }
// //用指针动态分配二维数组（int**），实现初始化、赋值、释放内存
// int main()
// {
//     int row=3,col=4;
//     int **p=new int* [row];
//     int sum=0;
//     for(int i=0;i<row;i++)
//     {
//         p[i]=new int [col];
//         for(int j=0;j<col;j++)
//         {
//             p[i][j]=sum;
//             // //这背后的核心是 C++ 对数组访问语法（[]运算符）的底层定义 ——
//             // []本质是 “指针偏移 + 解引用” 的语法糖，专门用来简化 “通过地址找元素” 的操作。
//             // 先明确一个基础：数组名与指针的关系
//             // 在 C++ 中，数组名在大多数场景下会被隐式转换为指向数组首元素的指针
//             // int nums[3] = {10, 20, 30};
//             // // nums 会被转换为指向首元素的指针（int* 类型，值为 &nums[0]）
//             // 此时，nums[0] 等价于 *nums（解引用首指针，拿到第一个元素）；
//             // nums[1] 等价于 *(nums + 1)（指针往后移动 1 步，再解引用）；nums[2] 
//             // 等价于 *(nums + 2)（指针往后移动 2 步，再解引用）。
//             sum++;
//         }
//     }
//     for(int i=0;i<row;i++)
//     {
//         for(int j=0;j<col;j++)
//         {
//             cout<<p[i][j]<<' ';
//         }
//         cout<<endl;
//     }
//     for(int i=0;i<row;i++)
//     {
//         delete[] p[i];
//     }
//     delete[] p;
//     //arr 的类型是 int**（指针的指针），
//     // 它指向的是用 new int*[rows] 分配的 “指针数组”（即存储 rows 个 int* 指针的数组）。
//     // ** arr 是什么？我们一步步拆解：
//     // *arr 等价于 arr[0]（取 arr 指向的指针数组的第一个元素），类型是 int*（指向第一行数据的指针）。
//     // **arr 等价于 *arr[0]（取第一行第一个元素的值），类型是 int（一个具体的整数，比如 0）。
//     //  delete[] 的作用是释放 “用 new 申请的内存的首地址
//     return 0;
// }
// #include <iostream>
// using namespace std;

// // 不同的计算策略
// int add(int x, int y) { return x + y; }
// int sub(int x, int y) { return x - y; }
// int mul(int x, int y) { return x * y; }

// // 统一调用接口：通过函数指针传递策略
// int calculate(int (*op)(int, int), int x, int y) {
//     return op(x, y);  // 调用传入的策略函数
// }

// int main() {
//     cout << calculate(add, 3, 2) << endl;  // 5（加法策略）
//     cout << calculate(sub, 3, 2) << endl;  // 1（减法策略）
//     cout << calculate(mul, 3, 2) << endl;  // 6（乘法策略）
//     return 0;
// }
// #include <iostream>
// using namespace std;
// // 函数中修改数组元素
// void test1(int arr[3][4])
// {
//     // 修改第2行第3列的元素（原数值是23）
//     arr[2][3] = 999; 
//     cout << "函数内 arr[2][3] = " << arr[2][3] << endl;
// }
// int main()
// {
//     int arr[3][4];
//     // 初始化数组
//     for(int i=0;i<3;i++)
//     {
//         for(int j=0;j<4;j++)
//             arr[i][j] = i * 10 + j;
//     }
//     cout << "调用函数前，arr[2][3] = " << arr[2][3] << endl;
//     test1(arr); // 传递数组
//     cout << "调用函数后，arr[2][3] = " << arr[2][3] << endl;
//     return 0;
// }
