// 打开所有的灯.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <queue>

using namespace std;

int main()
{
    int start_state = 0;
    for (int i = 0; i < 9; ++i) {
        int val;
        cin >> val;
        if (val == 1) {
            start_state |= (1 << i);
        }
    }

    // 初始化 BFS 需要的队列和访问标记数组（共有 512 种状态）
    queue<pair<int, int>> q;
    bool visited[512] = {false};

    q.push({start_state, 0});
    visited[start_state] = true;

    // 预计算这 9 个位置点击后各自能改变哪些灯的状态 (计算翻转的二进制掩码)
    int toggle[9];
    for (int i = 0; i < 9; ++i) {
        int r = i / 3, c = i % 3;
        int mask = (1 << i); // 翻转自身
        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};
        for (int k = 0; k < 4; ++k) {
            int nr = r + dr[k], nc = c + dc[k];
            if (nr >= 0 && nr < 3 && nc >= 0 && nc < 3) {
                mask |= (1 << (nr * 3 + nc)); // 翻转相邻的灯
            }
        }
        toggle[i] = mask;
    }

    // 开始广度优先搜索 (BFS)
    while (!q.empty()) {
        int state = q.front().first;
        int steps = q.front().second;
        q.pop();

        // 目标状态：9位全部为 1，即 511
        if (state == 511) {
            cout << steps << "\n";
            return 0;
        }

        // 尝试点击 9 个位置中的任意一个
        for (int i = 0; i < 9; ++i) {
            int next_state = state ^ toggle[i];
            if (!visited[next_state]) {
                visited[next_state] = true;
                q.push({next_state, steps + 1});
            }
        }
    }

    return 0;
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
