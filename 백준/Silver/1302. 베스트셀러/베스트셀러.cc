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
	map<string, int> m;
	int n; cin >> n;
	while (n--) {
		string temp; cin >> temp;
		++m[temp];
	}
	int cnt = 0;
	string target = m.begin()->first;
	for (const auto& [str, n] : m) {

		if (cnt < n) {
			cnt = n;
			target = str;
		}
		else if (cnt == n) {
			target = min(target, str);
		}
	}
	cout << target;
}