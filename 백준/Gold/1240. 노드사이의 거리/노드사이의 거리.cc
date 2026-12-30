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
int n, m;
vector<pi> adj[1001];
int bestDist[1001][1001];
int main()
{
	ios::sync_with_stdio(false); cin.tie(NULL);
	cin >> n >> m;
	for (int i = 1; i < n; ++i)
	{
		int a, b, c; cin >> a >> b >> c;
		adj[a].emplace_back(c, b);
		adj[b].emplace_back(c, a);
	}
	for (auto& i : bestDist)for (auto& j : i)j = 1 << 30;
	for (int i = 1; i <= n; ++i)
	{
		priority_queue<pi, vector<pi>, greater<pi>> pq;
		pq.emplace(0, i);
		bestDist[i][i] = 0;
		while (!pq.empty())
		{
			const auto [cost, node] = pq.top();
			pq.pop();
			if (bestDist[i][node] < cost) continue;
			for (const auto [c, next] : adj[node])
			{
				const auto next_dist = cost + c;
				if (bestDist[i][next] < next_dist) continue;
				bestDist[i][next] = next_dist;
				pq.emplace(next_dist, next);
			}
		}
	}
	while (m--)
	{
		int a, b; cin >> a >> b;
		cout << bestDist[a][b] << '\n';
	}
}