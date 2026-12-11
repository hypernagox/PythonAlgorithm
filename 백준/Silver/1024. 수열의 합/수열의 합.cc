#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <numeric>
using namespace std;
using ll = long long;
int main()
{
	ios::sync_with_stdio(false); cin.tie(NULL);
	ll n, l; cin >> n >> l;
	while (l <= 100)
	{
		ll sum = 0;
		for (int i = 0; i < l; ++i) sum += i;
		ll cnt = 0;
		while (sum < n)
		{
			sum += l;
			++cnt;
		}
		if (sum == n)
		{
			for (int i = 0; i < l; ++i)
			{
				cout << cnt++ << ' ';
			}
			return 0;
		}
		++l;
	}
	cout << -1;
}