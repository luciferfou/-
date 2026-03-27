//#include <iostream>
//using namespace std;
//
//int main()
//{
//    int n, x;
//    cin >> n >> x;
//    
//    long long total = 0;           // 原数组总和
//    long long max_ending_here = 0; // 以当前位置结尾的最大子段和
//    long long max_gain = 0;        // 全局最大收益（可以不操作，所以初始为0）
//    
//    for (int i = 0; i < n; i++) {
//        int a;
//        cin >> a;
//        total += a;
//        
//        // 计算替换收益: x - a[i]
//        long long diff = x - a;
//        
//        // Kadane 算法求最大子段和
//        // 1. 计算以当前位置结尾的最大和
//        //current_max = max(a[i], current_max + a[i]);
//        // 2. 更新全局最大和
//        //global_max = max(global_max, current_max);
//        max_ending_here = max(0LL, max_ending_here + diff);
//        max_gain = max(max_gain, max_ending_here);
//    }
//    
//    // 答案 = 原数组和 + 最大收益
//    cout << total + max_gain << endl;
//    
//    return 0;
//}
#include <iostream>

using namespace std;
int main() {
	int n;
	cin >> n;
	long long x;
	cin >> x;
    long long total = 0;
    long long current_ending = 0;
    long long current_gain = 0;
    for(int i=0;i<n;i++)
    {
        int a;
        cin >> a;
        total += a;
        long long diff = x - a;
        current_ending = max(0ll, current_ending + diff);
        current_gain = max(current_gain, current_ending);

    }
    cout << total + current_gain << endl;
}
