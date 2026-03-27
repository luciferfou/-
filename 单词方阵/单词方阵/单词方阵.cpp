//#include <iostream>
//#include <vector>
//#include <string>
//
//using namespace std;
//
//int n;
//char grid[105][105];
//bool res[105][105]; // Mask to keep track of valid 'yizhong' letters
//string target = "yizhong";
//
//// 8 directions: {row_offset, col_offset}
//int dx[] = { 0, 0, 1, -1, 1, 1, -1, -1 };
//int dy[] = { 1, -1, 0, 0, 1, -1, 1, -1 };

//int main() {
//    cin >> n;
//    for (int i = 0; i < n; i++) {
//        for (int j = 0; j < n; j++) {
//            cin >> grid[i][j];
//        }
//    }
//
//    for (int i = 0; i < n; i++) {
//        for (int j = 0; j < n; j++) {
//            if (grid[i][j] == 'y') {
//                // Try all 8 directions
//                for (int d = 0; d < 8; d++) {
//                    bool match = true;
//                    // Check characters 1 through 6
//                    for (int k = 1; k < 7; k++) {
//                        int nx = i + dx[d] * k;
//                        int ny = j + dy[d] * k;
//                        if (nx < 0 || nx >= n || ny < 0 || ny >= n || grid[nx][ny] != target[k]) {
//                            match = false;
//                            break;
//                        }
//                    }
//                    // If matched, mark the path in the result mask
//                    if (match) {
//                        for (int k = 0; k < 7; k++) {
//                            res[i + dx[d] * k][j + dy[d] * k] = true;
//                        }
//                    }
//                }
//            }
//        }
//    }
//
//    // Output formatted grid
//    for (int i = 0; i < n; i++) {
//        for (int j = 0; j < n; j++) {
//            if (res[i][j]) cout << grid[i][j];
//            else cout << '*';
//        }
//        cout << endl;
//    }

//    return 0;
//}
#include <iostream>
#include <string>

using namespace std;
int n;
char grid[105][105];
bool res[105][105];
string target = "yizhong";

int dx[] = { 1,-1,0,0,1,-1,1,-1};
int dy[] = { 0,0,1,-1,1,1,-1,-1 };



int main() {
    cin >> n;
    for (int i = 0;i < n;i++) {
        for (int j = 0;j < n;j++) {
            cin >> grid[i][j];
        }
    }
    for (int i = 0;i < n;i++) {
        for (int j = 0;j < n;j++) {
            if (grid[i][j] == 'y') {
            for (int d = 0;d < 8;d++) {
                bool match = true;
                for (int k = 1;k < 7;k++) {
                    int nx = i + dx[d] * k;
                    int ny = j + dy[d] * k;
                    if (nx < 0 || nx >= n || ny < 0 || ny >= n||grid[nx][ny]!=target[k]) {
                        match = false;
                        break;
                    }
                }
                if (match) {
                    for (int k = 0;k < 7;k++) {
                        res[i + dx[d] * k][j + dy[d] * k] = true;
                    }
                }
            }

            }
        }
    }
    for (int i = 0;i < n;i++) {
        for (int j = 0;j < n;j++) {
            if (res[i][j]) cout << grid[i][j];
            else cout << "*";
        }cout << endl;
    }
    
}