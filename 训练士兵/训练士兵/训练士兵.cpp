//贪心
//#include <iostream>
//#include <vector>
//#include <algorithm>
//
//using namespace std;
//
//const int MAXC = 1000005;
//long long loss[MAXC]; // loss[i] 表示在第 i 次训练后毕业的士兵 p_i 之和
////loss[c] 是一个**“提醒闹钟”。它告诉算法：“当组团训练进行到第 $c$ 次结束时，
//// 有哪些士兵‘练够了’，以后不再需要为他们花钱了？”*
//int main() {
//    int n;
//    long long S;
//    scanf("%d %lld", &n, &S);
//
//    long long current_total_p = 0;
//    int max_c = 0;
//    for (int i = 0; i < n; ++i) {
//        int p, c;
//        scanf("%d %d", &p, &c);
//        current_total_p += p;
//        loss[c] += p;
//        max_c = max(max_c, c);
//    }
//
//    long long ans = 0;
//    int last_c = 0;
//    for (int i = 1; i <= max_c; ++i) {
//        // 如果当前单人练总和大于组团成本，进行组团训练
//        if (current_total_p > S) {
//            ans += S;
//            current_total_p -= loss[i];
//        }
//        else {
//            // 否则，剩下的全部单人练最划算
//            // 注意：之前的组团训练已经进行了 i-1 次
//            // 这里只需补齐剩余士兵所需的单人训练费用
//            // 但为了简单，我们也可以在 current_total_p <= S 时直接结算并退出
//            ans += current_total_p;
//            current_total_p -= loss[i];
//        }
//    }
//
//    printf("%lld\n", ans);
//    return 0;
//}
#include <iostream>
#include <algorithm>
using namespace std;
const int MAXC = 1000005;
long long loss[MAXC];

int main() {
	int n;
	cin >> n;
	long long S;
	cin >> S;
	long long current_total = 0;
	
	int max_c = 0;
	for (int i = 0;i < n;++i) {
		int p, c;
		cin >> p >> c;
		current_total += p;
		loss[c] += p;
		max_c = max(max_c, c);
	}
	long long ans = 0;
	for (int i = 1;i <= max_c;i++) {
		if (current_total > S) {
			ans += S;
			current_total -= loss[i];
		}
		else {
			ans += current_total;
			current_total -= loss[i];
		}
	}
	cout << ans << endl;
}