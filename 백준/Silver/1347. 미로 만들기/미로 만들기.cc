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
constexpr const int dy[]{ -1,0,1,0 };
constexpr const int dx[]{ 0,1,0,-1 };
char board[51][51];
int n;
string route;
bool GO(int cur_dir, const int y, const int x, const int depth = 0)
{
	if (y < 0 || x < 0 || y >= 50 || x >= 50) return false;
	board[y][x] = '.';
	if (depth == n) return true;
	const char ch = route[depth];
	if (ch == 'L')
	{
		cur_dir = (cur_dir - 1 + 4) % 4;
		return GO(cur_dir, y, x, depth + 1);
	}
	else if (ch == 'R')
	{
		cur_dir = (cur_dir + 1) % 4;
		return GO(cur_dir, y, x, depth + 1);
	}
	return GO(cur_dir, y + dy[cur_dir], x + dx[cur_dir], depth + 1);
}
int yy, xx;
bool IsOk()
{
	// 행
	for (int i = 0; i <= yy; ++i)
	{
		bool flag = false;
		for (int j = 0; j <= xx; ++j)
		{
			if (board[i][j] == '.')
			{
				flag = true;
				break;
			}
		}
		if (!flag) return false;
	}
	for (int i = 0; i <= xx; ++i)
	{
		bool flag = false;
		for (int j = 0; j <= yy; ++j)
		{
			if (board[j][i] == '.')
			{
				flag = true;
				break;
			}
		}
		if (!flag) return false;
	}
	return true;
}
int main()
{
	ios::sync_with_stdio(false); cin.tie(NULL);
	cin >> n >> route;
	for (auto& b : board)for (auto& ch : b)ch = '#';
	int mx = 0;
	int my = 0;
	for (int i = 0; i < 50; ++i)
	{
		for (int j = 0; j < 50; ++j)
		{
			if (GO(2, i, j))
			{
				yy = 0;
				xx = 0;
				for (int a = 0; a < 50; ++a)
				{
					for (int b = 0; b < 50; ++b)
					{
						if (board[a][b] == '.')
						{
							mx = max(mx, b);
							my = max(my, a);
						}
					}
				}
				yy = my;
				xx = mx;
				if (IsOk())
				{
					for (int i = 0; i < my + 1; ++i)
					{
						for (int j = 0; j < mx + 1; ++j)
						{
							cout << board[i][j];
						}
						cout << '\n';
					}
					return 0;
				}
			}
			for (auto& b : board)for (auto& ch : b)ch = '#';
		}
	}
	
}