// 选数.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
using namespace std;
long long a[25];
int n,k,ans = 0;
bool isprime(int x) {
	if (x == 1) return false;
	for (int i = 2; i * i <= x; i++) {
		if (x % i == 0)
		return false;
	}return true;
}
void dfs(int now, int sum, int sid) {
	if (now == k) {
		if (isprime(sum))
			++ans;
		return;
	}
	for (int i = sid; i <= n -(k-now-1); ++i) {
		{ dfs(now + 1, sum + a[i], i + 1); }
}
}

int main()
{
	cin >> n >> k;
	for (int i = 1; i <= n; ++i)
	{
		cin>>a[i];
	}
	dfs(0, 0, 1);
	cout<<ans;
}

// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

// 入门使用技巧: 
//   1. 使用解决方案资源管理器窗口添加/管理文件
//   2. 使用团队资源管理器窗口连接到源代码管理
//   3. 使用输出窗口查看生成输出和其他消息
//   4. 使用错误列表窗口查看错误
//   5. 转到“项目”>“添加新项”以创建新的代码文件，或转到“项目”>“添加现有项”以将现有代码文件添加到项目
//   6. 将来，若要再次打开此项目，请转到“文件”>“打开”>“项目”并选择 .sln 文件
