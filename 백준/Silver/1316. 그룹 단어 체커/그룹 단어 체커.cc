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
	int cnt = 0;
	while (n--) {
		string str; cin >> str;
		map<char, vector<int>> m;
		for (int i = 0; i < str.size(); ++i)
		{
			m[str[i]].emplace_back(i);
		}
		bool flag = true;
		for (const auto& [ch, v] : m)
		{
			for (int i = 0; i < (int)v.size() - 1; ++i)
			{
				if (v[i] + 1 != v[i + 1])
				{
					flag = false;
					break;
				}
			}
		}
		cnt += flag;
	}
	cout << cnt;
}