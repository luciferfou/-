// #include <iostream>
//#include <vector>
//#include <queue>
//
//using namespace std;
//
//int main()
//{
//    // 加快输入输出速度
//    ios_base::sync_with_stdio(false);
//    cin.tie(NULL);
//
//    int N, A, B;
//    if (!(cin >> N >> A >> B)) {
//        return 0;
//    }
//
//    vector<int> K(N + 1);
//    for (int i = 1; i <= N; ++i) {
//        cin >> K[i];
//    }
//
//    // 初次判断，如果在同一层就不需要按电梯
//    if (A == B) {
//        cout << 0 << "\n";
//        return 0;
//    }
//
//    // 存储到达每层楼需要的最少按键次数，初值为 -1 即未访问过
//    vector<int> dist(N + 1, -1);
//    queue<int> q;
//
//    q.push(A);
//    dist[A] = 0;
//
//    while (!q.empty()) {
//        int currentLevel = q.front();
//        q.pop();
//
//        // 目标达到即可终止，由于BFS的性质，此时一定是最短步数
//        if (currentLevel == B) {
//            break;
//        }
//
//        // 尝试向上走
//        int upLevel = currentLevel + K[currentLevel];
//        if (upLevel <= N && dist[upLevel] == -1) {
//            dist[upLevel] = dist[currentLevel] + 1;
//            q.push(upLevel);
//        }
//
//        // 尝试向下走
//        int downLevel = currentLevel - K[currentLevel];
//        if (downLevel >= 1 && dist[downLevel] == -1) {
//            dist[downLevel] = dist[currentLevel] + 1;
//            q.push(downLevel);
//        }
//    }

    // 输出结果，未到达为初始值 -1，否则是最少次数
//    cout << dist[B] << "\n";
//
//    return 0;
//}
#include <iostream>
#include <vector>
#include <queue>
using namespace std;
int main() {

	int n, A, B;
	cin >> n >> A >> B;

	vector<int> k(n+1);
    for (int i = 1;i <=n;i++) {
        cin >> k[i];
    }

    if (A == B) {
        cout << 0 << endl;
        return 0;
    }
    vector<int>dist(n+1, -1);
    queue<int> q;
    q.push(A);
    dist[A] = 0;
    
    while (!q.empty()) {
        int current_level=q.front();
        q.pop();

        if (current_level == B) {
            break;
        }
        int up_level = current_level + k[current_level];
        if (up_level <= n && dist[up_level] == -1) {
            dist[up_level] = dist[current_level] + 1;
            q.push(up_level);
        }

        int down_level = current_level - k[current_level];
        if (down_level >= 1 && dist[down_level] == -1) {
            dist[down_level] = dist[current_level] + 1;
            q.push(down_level);
        }
    }
    cout << dist[B] << endl;


}