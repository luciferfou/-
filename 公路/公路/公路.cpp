#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>

using namespace std;

//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int n;
//    long long d;
//    cin >> n >> d;
//
//    vector<long long> v(n);      // v[1..n-1]
//    vector<long long> a(n + 1);  // a[1..n]
//
//    for (int i = 1; i <= n - 1; ++i) cin >> v[i];
//    for (int i = 1; i <= n; ++i) cin >> a[i];
//
//    long long ans = 0;
//    long long sumV = 0;      // 前缀路程
//    long long lastNeed = 0;  // 上一次累计所需升数
//    long long minPrice = a[1];
//
//    for (int i = 1; i <= n - 1; ++i) {
//        minPrice = min(minPrice, a[i]); // 前 i 个站点最低价
//        sumV += v[i];
//
//        long long need = (long long)ceil((long double)sumV / d); // ceil(sumV / d)
//        long long delta = need - lastNeed;   // 新增必须购买的升数
//
//        ans += delta * minPrice;
//        lastNeed = need;
//    }

//    cout << ans << '\n';
//    return 0;
//}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    long long d;
    cin >> n >> d;

    vector<long long> v(n);
    vector<long long> a(n+1);
    for (int i = 1;i < n;++i) cin >> v[i];
    for (int i = 1;i < n+1;++i) cin >> a[i];
    long long ans = 0;
    long long minPrice=a[1];
    long long sumV=0;
    long long lastNeed=0;
    for (int i = 1;i < n;i++) {
        minPrice = min(a[i] ,minPrice);
        sumV += v[i];
        long long need = (long long)ceil((long double)sumV / d);
        long long delta = need -lastNeed;
        ans += delta * minPrice;
        lastNeed = need;
    }
    cout << ans<<endl;

}
