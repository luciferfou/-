// 砍树.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
//int main()
//{
//    int n, m;
//    cin >> n >> m;
//
//    vector<int> heights(n);
//    int maxHeight = 0;
//    for (int i = 0; i < n; i++) {
//        cin >> heights[i];
//        maxHeight = max(maxHeight, heights[i]);
//    }
//
//    // 二分查找锯片的最大高度
//    int left = 0, right = maxHeight - 1;
//    int ans = 0;
//
//    while (left <= right) {
//        long long mid = (left + right) / 2;
//
//        // 计算高度为 mid 时能得到的木材长度
//        long long wood = 0;
//        for (int i = 0; i < n; i++) {
//            if (heights[i] > mid) {
//                wood += heights[i] - mid;
//            }
//        }
//
//        if (wood >= m) {
//            // 如果木材足够，尝试升高锯片
//            ans = mid;
//            left = mid + 1;
//        } else {
//            // 如果木材不足，降低锯片
//            right = mid - 1;
//        }
//    }
//
//    cout << ans << endl;
//
//    return 0;
//}
int main() {
    int n,m;
    cin >> n >> m;
    vector<int> height(n);
    int maxHeight;
    for (int i = 0;i < n;i++) {
        cin >> height[i];
        maxHeight = max(maxHeight, height[i]);
    }
    int left = 0, right = maxHeight-1;
    int ans = 0;

    while (left <= right) {
    long long  mid = (left + right) / 2;
    long long wood = 0;
    for (int i = 0;i < n;i++) {
        if (height[i] > mid) {
            wood += height[i] - mid;
        }
    }
        if (wood >=m) {
            ans = mid;
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }
    
    cout << ans;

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
