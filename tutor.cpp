// https://codeforces.com/contest/2241/problem/E
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll N = 2e5 + 5, V = 1e6 + 5;
ll n, siz[N];
ll S1[N], S2[N], S3[N];
vector<int> G[N];
bitset<N> a;
bitset<V> is;
void dfs0(int u, int fa)
{
	siz[u] = 1;
	for (auto v : G[u])
	{
		if (v != fa)
		{
			dfs0(v, u);
			siz[u] += siz[v];
		}
	}
}
void dfs1(int u, int fa)
{
	S1[u] = n - siz[u];
	S2[u] = S1[u] * S1[u];
	S3[u] = S2[u] * S1[u];
	for (auto v : G[u])
	{
		if (v != fa)
		{
			dfs1(v, u);
			S1[u] += siz[v];
			S2[u] += siz[v] * siz[v];
			S3[u] += siz[v] * siz[v] * siz[v];
		}
	}
}
void sol()
{
	cin >> n;
	for (int i = 1, val; i <= n; i++)
	{
		cin >> val;
		a[i] = is[val];
		G[i].resize(0);
	}
	for (int i = 1; i < n; i++)
	{
		int u, v;
		cin >> u >> v;
		G[u].push_back(v);
		G[v].push_back(u);
	}
	dfs0(1, 0);
	dfs1(1, 0);
	ll ans = 0;
	for (int i = 1; i <= n; i++)
	{
		if (a[i])
		{
			if (G[i].size() >= 3)
				ans += (S1[i] * S1[i] * S1[i] - 3ll * S1[i] * S2[i] + 2ll * S3[i]) / 6ll;
			if (G[i].size() >= 2)
				ans += (S1[i] * S1[i] - S2[i]) / 2ll;
		}
	}
	cout << ans << "\n";
}
int main()
{
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	clock_t cl1 = clock();
#ifdef LOCAL
	freopen("in.in", "r", stdin);
	freopen("out.out", "w", stdout);
#endif
	for (int i = 1; i * i < V; i++)
		is[i * i] = 1;
	int T = 1;
	cin >> T;
	while (T--)
		sol();
#ifdef LOCAL
	end:
	cerr << "Time Used: " << clock() - cl1 << "ms\n";
#endif
	return 0;
}
