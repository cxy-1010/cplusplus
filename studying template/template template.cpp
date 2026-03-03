#include <iostream>
#include <vector>
using namespace std;

// 简化版：外层 T 是元素类型，Container 是容器模板
template<class T, template <class U> class Container>
class MyVector {
public:
    Container<T> ans;
};

int main() {
    // 注意：C++11 前可能需要显式匹配参数，C++11+ 可直接用
    MyVector<int, vector> vec;
    vec.ans.push_back(100);
    cout << vec.ans[0] << endl; // 输出 100
    return 0;
}