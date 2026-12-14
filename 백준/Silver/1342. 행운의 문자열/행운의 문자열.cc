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
	string str; cin >> str;
	if (str.size() == 1) {
		cout << 1;
		return 0;
	}
	ranges::sort(str);
	int cnt = 0;
	do {
		bool flag = true;
		for (int i = 1; i < str.size(); ++i)
		{
			if (str[i - 1] == str[i])
			{
				flag = false;
				break;
			}
		}
		cnt += flag;

	} while (next_permutation(str.begin(), str.end()));
	cout << cnt;
}