File: 飞机降落\飞机降落.cpp
// 飞机降落.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

//#include <iostream>
//#include <vector>
//#include <algorithm>
//
//using namespace std;
//
//struct Plane {
//    int t, d, l;
//};
////u 变量代表已经成功安排降落的飞机数量
//// vis
////用来记录每一架飞机（一共有 n 架飞机，编号从 0 到 n-1）是否已经成功安排了降落。
//bool dfs(int u, int last_time, int n, vector<Plane>& planes, vector<bool>& vis) {
//    if (u == n) {
//        return true;
//    }
//    for (int i = 0; i < n; i++) {
//        if (!vis[i]) {
//            // 如果飞机最晚降落时间小于当前时间，则无法安全降落
//            if (planes[i].t + planes[i].d < last_time) {
//                continue;
//            }
//            vis[i] = true;
//            // 飞机降落的开始时间是飞机到达时间和当前跑道空闲时间的较大值
//            if (dfs(u + 1, max(planes[i].t, last_time) + planes[i].l, n, planes, vis)) {
//                return true;
//            }
//            vis[i] = false; // 回溯
//        }
//    }
//    return false;
//}
//
//void solve() {
//    int n;
//    cin >> n;
//    vector<Plane> planes(n);
//    for (int i = 0; i < n; ++i) {
//        cin >> planes[i].t >> planes[i].d >> planes[i].l;
//    }
//    vector<bool> vis(n, false);
//    if (dfs(0, 0, n, planes, vis)) {
//        cout << "YES\n";
//    } else {
//        cout << "NO\n";
//    }
//}
//
//int main()
//{
//    int t;
//    if (cin >> t) {
//        while (t--) {
//            solve();
//        }
//    }
//    return 0;
//}

#include <iostream>
#include <vector>
#include <algorithm> // 添加头文件以支持 max 函数
using namespace std;
struct plane {
    int t, d, l;
};
bool dfs(int u, int last_time, int n, vector<plane>& plane, vector<bool>& vis) {
    if (u == n) {
        return true;
    }
    for (int i = 0;i < n;i++) {
        if (!vis[i]) {
            if (plane[i].t + plane[i].d <last_time) {
                continue;
            }
            vis[i] = true;
            if (dfs(u + 1, max(plane[i].t, last_time ) + plane[i].l, n , plane, vis)) {
                return true;
            }
            vis[i] = false;
        }
    }
    return false;
}
void solve() {
    int n;
    cin >> n;
    vector<plane> plane(n);
    for (int i = 0;i < n;i++) {
        cin >> plane[i].t >> plane[i].d >> plane[i].l;
    }
    vector<bool> vis(n,false);
    if (dfs(0,0,n,plane,vis)) cout << "YES" << endl;
    else cout << "NO" << endl;

}
int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}