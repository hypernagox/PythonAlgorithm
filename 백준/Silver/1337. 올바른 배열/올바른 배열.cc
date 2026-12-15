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
	int n; cin >> n;
	vector<int> v;
	while (n--) {
		int a; cin >> a;
		v.emplace_back(a);
	}
	ranges::sort(v);
	int min_val = 987654321;
	for (const auto i : v)
	{
		int cnt = 4;
		// i를 반드시 첫번째로 하려면
		for (int j = 1; j <= 4; ++j)
		{
			const auto target_val = i + j;
			const auto iter = ranges::lower_bound(v, target_val);
			if (iter != end(v) && *iter == target_val)
			{
				--cnt;
			}
		}
		min_val = min(min_val, cnt);
	}
	cout << min_val;
}