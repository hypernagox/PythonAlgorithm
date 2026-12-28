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
	int t; cin >> t;
	while (t--)
	{
		int a, b; cin >> a >> b;
		int ans = a;
		for (int i = 1; i < b; ++i)
		{
			a *= ans;
			if (a % 10 == 0)
			{
				a = 10;
			}
			a %= 10;
		}
		if (a % 10 == 0)cout << 10 << '\n';
		else cout << a % 10 << '\n';
	}
}