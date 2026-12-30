#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <numeric>
#include <set>
#include <map>
#include <ranges>
#include <string_view>
#include <queue>
using namespace std;
using ll = long long;
using pi = pair<int, int>;
int main()
{
	ios::sync_with_stdio(false); cin.tie(NULL);
	int n, k; cin >> n >> k;
	int ans = 0;
	for (;;)
	{
		int cnt = 0;
		int N = n + ans;
		while (N)
		{
			cnt += (N & 1);
			N /= 2;
		}
		if (cnt <= k)break;
		++ans;
	}
	cout << ans;
}