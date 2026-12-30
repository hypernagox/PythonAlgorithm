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
	string s1, s2; cin >> s1 >> s2;
	deque<char> d1{ s1.begin(),s1.end() };
	deque<char> d2{ s2.begin(),s2.end() };
	for (int i = 0; i < 100; ++i)
	{
		d1.emplace_front('0');
		d1.emplace_back('0');
	}
	int ans = 1 << 20;
	for (int i = 0; i < d1.size(); ++i)
	{
		int sum = s1.size() + s2.size();
		int I = i;
		int j = 0;
		while (I < d1.size() && j < s2.size())
		{
			if (d1[I] == '0')
			{
				++I; ++j;
				continue;
			}
			if (d1[I] == s2[j] && d1[I] == '2')
			{
				sum = 1 << 20;
				break;
			}
			++I; ++j;
			--sum;
		}
		ans = min(ans, sum);
	}
	cout << ans;
}