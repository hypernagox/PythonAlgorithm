#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <numeric>
#include <set>
#include <map>
using namespace std;
using ll = long long;
set<int> adj[51];
bool visited[51];
int n;
int temp;
void dfs(int cur, int dest)
{
	if (cur == dest)
	{
		++temp;
		return;
	}
	visited[cur] = 1;
	for (const auto next : adj[cur])
	{
		if (visited[next])continue;
		visited[next] = 1;
		dfs(next, dest);
	}
}
int main()
{
	ios::sync_with_stdio(false); cin.tie(NULL);
	cin >> n;
	for (int i = 1; i <= n; ++i)
	{
		for (int j = 1; j <= n; ++j)
		{
			char ch; cin >> ch;
			if (ch == 'Y')adj[i].emplace(j);
		}
	}
	int ans = 0;
	for (int i = 1; i <= n; ++i)
	{
		temp = 0;
		for (int j = 1; j <= n; ++j)
		{
			if (i == j)continue;
			if (adj[i].contains(j)) ++temp;
			else
			{
				for (int k = 1; k <= n; ++k)
				{
					if (i == k)continue;
					if (j == k)continue;
					if (adj[k].contains(i) && adj[k].contains(j))
					{
						++temp;
						break;
					}
				}
			}
		}
		ans = max(ans, temp);
	}
	cout << ans;
}