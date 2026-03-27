#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

/**
 * 核心逻辑：
 * 1. 对 A 和 B 进行从小到大排序。
 * 2. 遍历 A，尝试匹配 B 中当前最小的元素。
 * 3. 只要 a[i] > b[idx]，说明 b[idx] 可以被保留，idx 向后移动。
 * 4. 最终 idx 是能保留的原数个数，n - idx 就是必须修改的次数。
 */

//int main() {
//    // 优化 I/O 性能
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    if (!(cin >> n)) return 0;
//
//    vector<long long> a(n), b(n);
//
//    for (int i = 0; i < n; ++i) cin >> a[i];
//    for (int i = 0; i < n; ++i) cin >> b[i];
//
//    // 1. 排序
//    sort(a.begin(), a.end());
//    sort(b.begin(), b.end());
//
//    // 2. 贪心匹配
//    int can_keep = 0; // 记录 B 中有多少个数可以不用修改
//    for (int i = 0; i < n; ++i) {
//        // 如果 A 中的当前元素比 B 中最小的未匹配元素大
//        if (a[i] > b[can_keep]) {
//            can_keep++;
//            // 如果 B 已经全部匹配完了，直接退出
//            if (can_keep == n) break;
//        }
//    }
//
//    // 3. 结果即为 总数 - 可保留数
//    cout << n - can_keep << endl;
//
//    return 0;
//}
int main() {
    int n;
    cin >> n;
    vector<long long>a(n), b(n);
        for (int i = 0;i < n;++i) {
            cin >> a[i] ;
    }
        for (int i = 0;i < n;++i) {
            cin >> b[i];
        }
        sort(a.begin(), a.end());
        sort(b.begin(), b.end());
        int can_keep=0;
        for (int i = 0;i < n;++i) {
            if (a[i] > b[can_keep]) {
                can_keep++;
            }
            if(can_keep == n) {
                break;
            }
        }
        cout << n - can_keep << endl;

}