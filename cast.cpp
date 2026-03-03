#include <iostream>
using namespace std;
int main()
{
    const char c = 'a';
    const char* p = &c;
    // 正确场景：去掉const限定（注意：原变量c是const，修改会导致未定义行为，仅演示语法）
    char* p_non_const = const_cast<char*>(p);
    
    // 普通类型转换：char* → void* 用static_cast
    void* p_void = static_cast<void*>(p_non_const);
    cout << p_void << endl; // 输出地址
    return 0;
}