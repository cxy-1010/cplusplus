#include <iostream>
#include <vector>
# include <algorithm>
using namespace std;

int main() {
    vector<int> v = {1, 2, 3, 4, 5};
    cout << "反转前：";
    for (int num : v) {
        cout << num << " ";
    }

    // 反转元素顺序
    reverse(v.begin(),v.end());

    cout << "\n反转后：";
    for (int num : v) {
        cout << num << " ";
    }

    // 验证size和capacity不变
    cout << "\nsize=" << v.size() << ", capacity=" << v.capacity() << endl;
    return 0;
}