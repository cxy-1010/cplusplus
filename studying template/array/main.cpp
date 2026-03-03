#include <iostream>
#include <string>
// 引入之前的数组类模板头文件（假设保存为 Array.h）
#include "Array.h"

// 测试 int 类型的数组操作
void testIntArray() {
    std::cout << "===== 测试 int 类型数组 =====" << std::endl;

    // 1. 测试默认构造和带参构造
    Array<int> arr1(5); // 创建大小为5的int数组
    for (int i = 0; i < arr1.getSize(); i++) {
        arr1[i] = i * 2; // 重载[]赋值
    }
    std::cout << "初始化 arr1（大小5）：";
    for (int i = 0; i < arr1.getSize(); i++) {
        std::cout << arr1[i] << " "; // 重载[]访问
    }
    std::cout << std::endl;

    // 2. 测试拷贝构造函数
    Array<int> arr2 = arr1; // 拷贝构造
    std::cout << "拷贝构造 arr2（来自arr1）：";
    for (int i = 0; i < arr2.getSize(); i++) {
        std::cout << arr2[i] << " ";
    }
    std::cout << std::endl;

    // 3. 测试赋值运算符
    Array<int> arr3(3);
    arr3 = arr1; // 赋值运算符（大小不同的情况）
    std::cout << "arr3 赋值为 arr1 后（大小5）：";
    for (int i = 0; i < arr3.getSize(); i++) {
        std::cout << arr3[i] << " ";
    }
    std::cout << std::endl;

    // 4. 测试指针转换运算符（Array<T> -> T*）
    int* p = arr1; // 重载的指针转换
    std::cout << "通过指针访问 arr1[2]：" << p[2] << std::endl;

    // 5. 测试 const 版本的数组
    const Array<int> arr4 = arr1;
    std::cout << "const 数组 arr4[3]：" << arr4[3] << std::endl; // const版本[]
    const int* cp = arr4; // const版本指针转换
    std::cout << "const 指针访问 arr4[1]：" << cp[1] << std::endl;

    // 6. 测试 resize 函数（扩大数组）
    arr1.resize(8);
    arr1[5] = 10;
    arr1[6] = 20;
    arr1[7] = 30;
    std::cout << "arr1 扩容到8后：";
    for (int i = 0; i < arr1.getSize(); i++) {
        std::cout << arr1[i] << " ";
    }
    std::cout << std::endl;

    // 7. 测试 resize 函数（缩小数组）
    arr1.resize(3);
    std::cout << "arr1 缩容到3后：";
    for (int i = 0; i < arr1.getSize(); i++) {
        std::cout << arr1[i] << " ";
    }
    std::cout << "\n" << std::endl;
}

// 测试 std::string 类型的数组操作
void testStringArray() {
    std::cout << "===== 测试 string 类型数组 =====" << std::endl;

    Array<std::string> strArr(3);
    strArr[0] = "Hello";
    strArr[1] = "C++";
    strArr[2] = "Template";

    std::cout << "初始化 strArr（大小3）：";
    for (int i = 0; i < strArr.getSize(); i++) {
        std::cout << strArr[i] << " ";
    }
    std::cout << std::endl;

    // 测试拷贝构造和 resize
    Array<std::string> strArr2 = strArr;
    strArr2.resize(5);
    strArr2[3] = "Array";
    strArr2[4] = "Class";

    std::cout << "strArr2 拷贝后扩容到5：";
    for (int i = 0; i < strArr2.getSize(); i++) {
        std::cout << strArr2[i] << " ";
    }
    std::cout << std::endl;
}

int main() {
    testIntArray();   // 测试int类型数组
    testStringArray();// 测试string类型数组
    return 0;
}