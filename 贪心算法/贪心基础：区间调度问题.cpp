#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<pair<int, int>> intervals(n);
    for (int i = 0; i < n; ++i) {
        cin >> intervals[i].first >> intervals[i].second; // 读入start和end
    }
    // 按结束时间排序
    sort(intervals.begin(), intervals.end(), [](const pair<int, int>& a, const pair<int, int>& b) {
        return a.second < b.second;
    });
    int count = 0;
    int last_end = -1; // 记录上一个选中区间的结束时间
    for (auto& interval : intervals) {
        if (interval.first >= last_end) { // 不重叠
            count++;
            last_end = interval.second;
        }
    }
    cout << count << endl;
    return 0;
}
// 假设存在一个最优解（即能选出最多不重叠区间的方案），记为 Opt；
// 按上述贪心策略选出的解记为 Greedy。若 Greedy 不是最优解，则 Opt 中包含的区间数量多于 Greedy。
// 设 Greedy 选中的区间依次为 g1, g2, ..., gk（按结束时间排序），
// Opt 选中的区间依次为 o1, o2, ..., om（m > k）。
// 由于 g1 是结束时间最早的区间，故 g1.end ≤ o1.end。若 o1 ≠ g1，
// 可将 o1 替换为 g1，Opt 仍为最优解（不影响后续选择）。
// 同理，对第 i 步，gi.end ≤ oi.end，若 oi ≠ gi，替换后 Opt 仍最优。
// 最终推出 gk 之后 Opt 仍有区间，与 Greedy 选完所有可能区间矛盾。因此 Greedy 必为最优解。