//#include <iostream>
//#include <vector>
//#include <numeric>
//
//using namespace std;
//
//int n, target_sum;
//int coeff[15];      // 存储杨辉三角系数
//int ans[15];        // 存储当前的排列
//bool used[15];      // 标记数字是否被使用
//bool found = false; // 是否已找到答案

// 预处理组合数 (杨辉三角)
void precompute_coeffs(int n) {
    int triangle[15][15];
    for (int i = 0; i < n; ++i) {
        triangle[i][0] = triangle[i][i] = 1;
        for (int j = 1; j < i; ++j) {
            triangle[i][j] = triangle[i - 1][j - 1] + triangle[i - 1][j];
        }
    }
    for (int i = 0; i < n; ++i) {
        coeff[i] = triangle[n - 1][i];
    }
}

/**
 * @param step 当前放置第几个数字
 * @param current_sum 当前累加的总和
 */
void dfs(int step, int current_sum) {
    if (found) return;

    // 剪枝：如果当前和已经超过目标，直接返回
    if (current_sum > target_sum) return;

    if (step == n) {
        if (current_sum == target_sum) {
            for (int i = 0; i < n; ++i) {
                cout << ans[i] << (i == n - 1 ? "" : " ");
            }
            cout << endl;
            found = true;
        }
        return;
    }

    // 按 1 到 n 的顺序尝试，保证字典序最小
    for (int i = 1; i <= n; ++i) {
        if (!used[i]) {
            used[i] = true;
            ans[step] = i;
            dfs(step + 1, current_sum + i * coeff[step]);
            used[i] = false;
            if (found) return;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    if (!(cin >> n >> target_sum)) return 0;

    if (n == 0) return 0;

    precompute_coeffs(n);
    dfs(0, 0);

    return 0;
}
#include <iostream>
using namespace std;

int n, sum;
int coffe[15];
int ans[15];
bool found = false;
bool used[15];

void precompute(int n) {
    int trangle[15][15];
    for (int i = 0;i < n;i++) {
        trangle[i][0] = trangle[i][i] = 1;
        for (int j = 0;j < n;j++) {
            trangle[i][j] = trangle[i - 1][j - 1] + trangle[i - 1][j];
        }
        
    }
    for (int i = 0;i < n;i++) {
        coffe[i] = trangle[n - 1][i];
    }
}
//step 记录的是当前正在填写排列的第几个位置（索引）
void dfs(int step, int current_sum) {

    if (found) return;

    if (step == n) {
        if (current_sum == sum) {
            for (int i = 0;i < n;i++) {
                cout << ans[i] << (i == n ? "" : " ");
                cout << endl;
                found = true;
            }
            return;
        }
    }
    for (int i = 0;i < n;i++) {
        if (!used[i]) {
            used[i] = true;
            ans[step] = i;
            dfs(step + 1, current_sum + i * coffe[step]);
            used[i] = false;
            if(found) return;
        }
    }
}
int main() {
    cin >> n >> sum;

}