//#include <iostream>
//#include <algorithm>
//
//using namespace std;
//
//int main()
//{
//    // 提升 cin/cout 的读写速度
//    ios_base::sync_with_stdio(false);
//    cin.tie(NULL);
//
//    int n;
//    if (!(cin >> n)) return 0;
//
//    int max_sum = -2e9; // 记录历史最大和，初始化为极小的负数
//    int current_sum = -2e9; // 记录当前包含末尾元素的局部最大子段和
//
//    for (int i = 0; i < n; ++i)
//    {
//        int a;
//        cin >> a;
//        // 状态转移方程：要么将当前数字加入之前的子段，要么从当前数字重新开始一个新子段
//        if (current_sum > 0) {
//            current_sum += a;
//        } else {
//            current_sum = a; // 之前的和如果为负数，加起来反而变小，不如直接抛弃
//        }
//        
//        // 更新全局最大值
//        max_sum = max(max_sum, current_sum);
//    }
//
//    cout << max_sum << "\n";
//
//    return 0;
//}
#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
	int n; cin >> n;
	int max_sum = -2e9;
	int current_sum = -2e9;
	for (int i = 0;i < n;i++) {
		int a;
		cin >> a;
		if (current_sum > 0) {
			current_sum += a;
		}else{
			current_sum = a;
		}
		max_sum = max(current_sum, max_sum);
	}
	cout << max_sum<<endl;
}