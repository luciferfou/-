// AB交换.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <algorithm>
#include <string>
#include <vector>
using namespace std;
void solve() {
    int n;
    string s;
    cin >> n >> s;
    int diff1 = 0;
    int diff2 = 0;

    for (int i = 0; i < 2 * n; i++) {
        char target1 = (i % 2 == 0) ? 'A' : 'B';
        if (s[i] != target1) diff1++;
        char target2 = (i % 2 == 0) ? 'B' : 'A';
        if (s[i] != target2) diff2++;
    }
    cout << min(diff1, diff2) / 2;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T; 
    cin >> T;
    while (T--) {
        solve();
    }
    //ios::sync_with_stdio(false);
    //cin.tie(nullptr);

    //int T;
    //if (!(cin >> T)) return 0;
    //while (T--) {
    //    int n;
    //    string s;
    //    cin >> n >> s;
    //    int m1 = 0, m2 = 0;
    //    int len = 2 * n;
    //    for (int i = 0; i < len; ++i) {
    //        char want1 = (i % 2 == 0) ? 'A' : 'B';
    //        char want2 = (i % 2 == 0) ? 'B' : 'A';
    //        if (s[i] != want1) ++m1;
    //        if (s[i] != want2) ++m2;
    //    }
    //    cout << min(m1, m2) / 2 << '\n';
    //}
    ////return 0;
}

// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

// 入门使用技巧: 
//   1. 使用解决方案资源管理器窗口添加/管理文件
//   2. 使用团队资源管理器窗口连接到源代码管理
//   3. 使用输出窗口查看生成输出和其他消息
//   4. 使用错误列表窗口查看错误
//   5. 转到“项目”>“添加新项”以创建新的代码文件，或转到“项目”>“添加现有项”以将现有代码文件添加到项目
//   6. 将来，若要再次打开此项目，请转到“文件”>“打开”>“项目”并选择 .sln 文件
