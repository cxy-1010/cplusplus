#include <iostream>
using namespace std;

// 基类（必须有虚函数，否则无法使用 dynamic_cast）
class Base {
public:
    virtual void show() { cout << "Base class" << endl; }
};

// 派生类
class Derived : public Base {
public:
    void show() override { cout << "Derived class" << endl; }
    void derivedFunc() { cout << "Derived 独有的函数" << endl; }
};

int main()
{
    Base* b = new Derived(); // 基类指针指向派生类对象（多态）
    
    // 用 dynamic_cast 安全地将基类指针转换为派生类指针
    Derived* d = dynamic_cast<Derived*>(b);
    if (d != nullptr) { // 转换成功（非空）
        d->derivedFunc(); // 调用派生类的独有函数
    }
    
    delete b;
    return 0;
}