#include <iostream>
#include <algorithm>

using namespace std;
long long pref[50005];
int first[7];
int last[7];
int main() {
	int n,i,mx=1;
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> pref[i];
		pref[i] = (pref[i - 1] + pref[i])%7;
	}
	for (int i = n; i >= 1; i--) {
		first[pref[i]] = i;
	}
	first[0] = 0;
	for (int i = 1; i <= n; i++) {
		last[pref[i]] = i;
	}
	for (int i = 0; i <= 6; i++) {
	mx = max(last[i] - first[i],mx);

	}
	cout << mx;



}
