#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <numeric>
#include <set>
#include <map>
using namespace std;
using ll = long long;
int dp[51][51];
int n;
int main()
{
	ios::sync_with_stdio(false); cin.tie(NULL);
	cin >> n;
	for (int i = 1; i <= n; ++i)
	{
		for (int j = 1; j <= n; ++j)
		{
			dp[i][j] = 987654321;
		}
	}
	for (int i = 1; i <= n; ++i)
	{
		for (int j = 1; j <= n; ++j)
		{
			char ch; cin >> ch;
			if (ch == 'Y')dp[i][j] = 1;
		}
	}
	int ans = 0;
	for (int k = 1; k <= n; ++k)
	{
		for (int i = 1; i <= n; ++i)
		{
			for (int j = 1; j <= n; ++j)
			{
				if (i == j)continue;
				dp[i][j] = min(dp[i][j], dp[i][k] + dp[k][j]);
			}
		}
	}
	for (int i = 1; i <= n; ++i)
	{
		int temp = 0;
		for (int j = 1; j <= n; ++j)
		{
			if (dp[i][j] <= 2) ++temp;
		}
		ans = max(ans, temp);
	}
	cout << ans;
}