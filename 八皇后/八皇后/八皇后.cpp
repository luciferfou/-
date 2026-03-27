//#include <iostream>
//#include <vector>
//
//using namespace std;
//
//int n;
//int res[15];        // 记录当前解中每一行皇后所在的列
//bool col[30];       // 列占用情况
//bool diag1[30];     // 对角线1 (i-j)
//bool diag2[30];     // 对角线2 (i+j)
//int total = 0;      // 解的总数

//void dfs(int row) {
//    // 递归边界：所有行都放好了
//    if (row > n) {
//        total++;
//        if (total <= 3) { // 仅输出前三个解
//            for (int i = 1; i <= n; i++) {
//                cout << res[i] << (i == n ? "" : " ");//打印空格
//            }
//            cout << endl;
//        }
//        return;
//    }
//
//    // 尝试在当前行的每一列放置皇后
//    for (int j = 1; j <= n; j++) {
//        // 判断列、两条对角线是否冲突
//        if (!col[j] && !diag1[row - j + n] && !diag2[row + j]) {
//            // 放置皇后，标记占用
//            res[row] = j;
//            col[j] = diag1[row - j + n] = diag2[row + j] = true;
//
//            // 递归下一行
//            dfs(row + 1);
//
//            // 回溯：撤销标记
//            col[j] = diag1[row - j + n] = diag2[row + j] = false;
//        }
//    }
//}
//
//int main() {
//    cin >> n;
//    dfs(1);
//    cout << total << endl;
//    return 0;
//}

#include <iostream>
using namespace std;

int n;
int total = 0;
int res[15];
bool col[15];
bool diag1[30];
bool diag2[30];
void dfs(int row) {
    if (row > n) {
        total++;
        if (total <= 3) {
            for (int i = 1;i <= n;i++) {
                cout << res[i] << (i == n ? "" : " ");
            }
            cout << endl;
        }
        return;

    }
    for (int j = 1;j <= n;j++) {
        if (!col[j] && !diag1[row-j+n] && !diag2[row+j]) {
            res[row] = j;
            col[j] = diag1[row-j+n] = diag2[row+j] = true;

            dfs(row + 1);

            col[j] = diag1[row-j+n] = diag2[row+j] = false;
        }
    }
}
int main() {
    cin >> n;
    dfs(1);
    cout << total << endl;
}