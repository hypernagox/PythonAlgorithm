#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <numeric>
#include <set>
#include <map>
#include <ranges>
using namespace std;
using ll = long long;
int main()
{
	ios::sync_with_stdio(false); cin.tie(NULL);
	vector<int> s;
	int n, x; cin >> n;
	while (n--) {
		int a; cin >> a;
		s.emplace_back(a);
	}
	ranges::sort(s);
	cin >> x;
	const auto end = ranges::upper_bound(s, x);
	const auto begin = end - 1;
	if (*begin == x) 
	{
		cout << 0;
		return 0;
	}
	const int start_val = *begin + 1;
	const int end_val = *end - 1;
	cout << (x - start_val) * (end_val - x + 1) + (end_val - x);
}