#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <numeric>
#include <set>
#include <map>
#include <ranges>
#include <string_view>
using namespace std;
using ll = long long;
using pi = pair<int, int>;
int main()
{
	ios::sync_with_stdio(false); cin.tie(NULL);
	int n; cin >> n;
	vector<string> v;
	while (n--) {
		string temp; cin >> temp;
		v.emplace_back(move(temp));
	}
	const int len = (int)v.front().size();
	for (int i = len - 1; i >= 0; --i)
	{
		set<string_view> s;
		for (const auto& str : v)
		{
			if (!s.emplace(str.begin() + i, str.begin() + len).second)
			{
				break;
			}
		}
		if (v.size() == s.size())
		{
			cout << len - i;
			return 0;
		}
	}
}