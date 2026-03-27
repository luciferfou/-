////File: 质数补全\质数补全.cpp
////````````cpp
//#include <iostream>
//#include <string>
//#include <cmath>
//#include <algorithm>
//
//using namespace std;
//
//// 判定质数的函数
//bool is_prime(long long n) {
//    if (n < 2) return false;
//    if (n == 2) return true;
//    if (n % 2 == 0) return false;
//    for (long long i = 3; i * i <= n; i += 2) {
//        if (n % i == 0) return false;
//    }
//    return true;
//}
//
//long long ans;
//bool found;
//
///**
// * @param s 当前构建的字符串
// * @param pos 当前处理到的位置
// */
//void dfs(string s, int pos) {
//    if (found) return; // 如果已经找到最小值，直接返回
//
//    if (pos == s.length()) {
//        long long num = stoll(s); // 将字符串转为长整型
//        if (is_prime(num)) {
//            ans = num;
//            found = true;
//        }
//        return;
//    }
//
//    if (s[pos] == '*') {
//        for (int i = 0; i <= 9; ++i) {
//            s[pos] = i + '0';
//            dfs(s, pos + 1);
//            if (found) return;
//        }
//    }
//    else {
//        dfs(s, pos + 1);
//    }
//}
//
//void solve() {
//    string s;
//    cin >> s;
//    ans = -1;
//    found = false;
//    dfs(s, 0);
//    cout << ans << endl;
//}
//
//int main() {
//    int t;
//    if (!(cin >> t)) return 0;
//    while (t--) {
//        solve();
//    }
//    return 0;
//}
#include <iostream>
#include <cmath>
#include <algorithm>
#include <string>

using namespace std;
long long ans ;
bool found;

 bool isPrime(long long n) {
    if (n < 2) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;
    for (long long i = 3; i * i <= n; i += 2) {
        if (n % i == 0) return false;
    }
    return true;
}


void dfs(string s,int pos) {

	if (found) return;

	if (pos == s.length()) {
		if (found) return;
		long long num = stoll(s);
		if (isPrime(num)) {
			ans = num;
			found = true;
		}
		return;
	}

	if (s[pos] == '*') {
		for (int i = 0;i <= 9;i++) {
			s[pos] = i + '0';
			dfs(s, pos + 1);
			if (found) return;
		}
	} else {
		dfs(s, pos + 1);
	}
}
void solve() {
	string s;
	cin >> s;
	ans = -1;
	found = false;
	dfs(s, 0);
	cout << ans << endl;
}
int main() {
	int t;
	cin >> t;
	while (t--) {
		solve();
	}
}