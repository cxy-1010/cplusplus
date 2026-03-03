# include <iostream>
using namespace std;
// 虚基类
class VirtualBase {
public:
    VirtualBase() { cout << "1. 虚基类VirtualBase构造" << endl; }
};
// 非虚基类
class NonVirtualBase {
public:
    NonVirtualBase() { cout << "2. 非虚基类NonVirtualBase构造" << endl; }
};
// 派生类（先继承非虚基类，后虚继承虚基类）
class Derived : public NonVirtualBase, virtual public VirtualBase {
public:
    Derived() { cout << "3. 派生类Derived构造" << endl; }
};

int main() {
    Derived d; 
    // 输出顺序（关键！虚基类优先）：
    // 1. 虚基类VirtualBase构造
    // 2. 非虚基类NonVirtualBase构造
    // 3. 派生类Derived构造
    return 0;
}
/*
1. 虚基类VirtualBase构造
2. 非虚基类NonVirtualBase构造
3. 派生类Derived构造
*/