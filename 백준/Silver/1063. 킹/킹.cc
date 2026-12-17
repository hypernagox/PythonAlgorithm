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
pi king;
pi doll;
map<string, pi> dirs
{
	{"R",	{0,1} },
	{"L",	{0,-1} },
	{"B",	{1,0} },
	{"T",	{-1,0} },
	{"RT",	{-1,1} },
	{"LT",	{-1,-1} },
	{"RB",	{1,1} },
	{"LB",	{1,-1} },
};
int main()
{
	ios::sync_with_stdio(false); cin.tie(NULL);
	int n;
	for (int i = 0; i < 3; ++i)
	{
		string cmd; cin >> cmd;
		if (i == 0)
		{
			king.first = cmd[1] - '1';
			king.second = cmd[0] - 'A';
			king.first = 7 - king.first;
		}
		else if (i == 1)
		{
			doll.first = cmd[1] - '1';
			doll.second = cmd[0] - 'A';
			doll.first = 7 - doll.first;
		}
		else if (i == 2)
		{
			n = stoi(cmd);
		}
	}
	while (n--)
	{
		string temp; cin >> temp;
		const auto [yy, xx] = dirs[temp];
		const auto ny = king.first + yy;
		const auto nx = king.second + xx;
		if (ny < 0 || nx < 0 || ny >= 8 || nx >= 8) continue;
		if (doll == pi{ny, nx})
		{
			const auto nny = doll.first + yy;
			const auto nnx = doll.second + xx;
			if (nny < 0 || nnx < 0 || nny >= 8 || nnx >= 8) continue;
			doll = pi{ nny,nnx };

		}
		king = pi{ ny,nx };
	}
	cout << (char)(king.second + 'A') << (7 - king.first) + 1 << '\n';
	cout << (char)(doll.second + 'A') << (7 - doll.first) + 1;
}