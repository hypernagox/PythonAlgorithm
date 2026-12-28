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
char board[10][10];
int n, m;
ll ans = -1;
string temp;
int a1, a2;
bool IsZegob(const bool reverse = false)
{
	string tt = temp;
	if (reverse)
	{
		std::reverse(tt.begin(), tt.end());
	}
	ll t = stoll(tt);
	int n = 0;
	for (;;)
	{
		if (n * n == t)
		{
			ans = max((int)ans, n * n);
			return true;
		}
		if (n * n > t)
		{
			break;
		}
		++n;
	}
	return false;
}
void GO(const int y, const int x)
{
	if (!temp.empty())
	{
		IsZegob();
		IsZegob(1);
	}
	if (y < 0 || x < 0 || y >= n || x >= m)
	{
		return;
	}
	temp.push_back(board[y][x]);
	if (a1 == 0 && a2 == 0)
	{
		IsZegob();
		IsZegob(1);
		temp.pop_back();
		return;
	}
	GO(y + a1, x + a2);
	temp.pop_back();
}
int main()
{
	ios::sync_with_stdio(false); cin.tie(NULL);
	cin >> n >> m;
	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j < m; ++j)
		{
			cin >> board[i][j];
		}
	}
	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j < m; ++j)
		{
			for (int a = -n; a < n; ++a)
			{
				a1 = a;
				for (int b = -m; b < m; ++b)
				{
					a2 = b;
					GO(i, j);
				}
			}
		}
	}
	cout << ans;
}