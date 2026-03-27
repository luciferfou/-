//#include <iostream>
//#include <vector>
//using namespace std;

//int n;
//int matrix[35][35];
//int dx[4] = { 0, 0, 1, -1 };
//int dy[4] = { 1, -1, 0, 0 };
//
//// 使用 DFS 标记所有与边界连通的 0
//void dfs(int x, int y) {
//    if (x < 0 || x >= n || y < 0 || y >= n || matrix[x][y] != 0) {
//        return;
//    }
//
//    matrix[x][y] = -1; // 临时标记为 -1，表示这是圈外的 0
//
//    for (int i = 0; i < 4; i++) {
//        dfs(x + dx[i], y + dy[i]);
//    }
//}
//
//int main() {
//    cin >> n;
//    for (int i = 0; i < n; i++) {
//        for (int j = 0; j < n; j++) {
//            cin >> matrix[i][j];
//        }
//    }
//
//    // 检查第一行和最后一行
//    for (int i = 0; i < n; i++) {
//        if (matrix[0][i] == 0) dfs(0, i);
//        if (matrix[n - 1][i] == 0) dfs(n - 1, i);
//    }
//    // 检查第一列和最后一列
//    for (int i = 0; i < n; i++) {
//        if (matrix[i][0] == 0) dfs(i, 0);
//        if (matrix[i][n - 1] == 0) dfs(i, n - 1);
//    }
//
//
//    // 输出结果
//    for (int i = 0; i < n; i++) {
//        for (int j = 0; j < n; j++) {
//            if (matrix[i][j] == -1) cout << 0 << " "; // 还原圈外的 0
//            else if (matrix[i][j] == 0) cout << 2 << " "; // 真正的圈内 0 改为 2
//            else cout << 1 << " "; // 墙壁 1 不变
//        }
//        cout << endl;
//    }
//
//    return 0;
//}
#include <iostream>
using namespace std;
int n;
int matrix[35][35];
int dx[] = { 1,-1,0,0 };
int dy[] = { 0,0,1,-1 };
void dfs(int x, int y) {
	if (x < 0 || x >= n || y < 0 || y >= n||matrix[x][y]!=0) {
		return;
	}
	matrix[x][y] = -1;
	for (int i = 0;i < 4;++i) {
		dfs(x + dx[i], y + dy[i]);
	}
}
int main() {

	cin >> n;
	for (int i = 0;i < n;i++) {
		for (int j = 0;j < n;j++) {
			cin >> matrix[i][j];
		}
	}
	for (int i = 0;i < n;i++) {
		
			if (matrix[0][i] == 0) dfs(0, i);
			if (matrix[n-1][i] == 0) dfs(n-1, i);
		
	}

	for (int i = 0;i < n;i++) {
		
			if (matrix[i][0] == 0) dfs(i, 0);
			if (matrix[i][n-1] == 0) dfs(i, n-1);
		
	}

	for (int i = 0;i < n;i++) {
		for (int j = 0;j < n;j++) {
			if (matrix[i][j] == -1)  {cout << 0 << " ";}
			else if(matrix[i][j]== 0) { cout << 2 << " "; }
			else { cout << 1 << " "; }
			
		}
		cout << endl;
	}
}