#include <iostream>
#include <algorithm>
#include <vector>
#include <map>
#define ll long long 
using namespace std;
const int N=2e5+3;
const ll MOD=998244353;
int T,n,m,afn[N];
ll ans,a[N];
vector<int> G[N],R[N];
map<ll,ll> dp[N];
bool CMPa(int u,int v) {
	return a[u]<a[v];
}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n>>m;
		for(int u=1;u<=n;u++) {
			G[u].clear(),R[u].clear();
			dp[u].clear();
		}
			
		for(int u=1;u<=n;u++) cin>>a[u];
		for(int i=1,u,v;i<=m;i++) {
			cin>>u>>v;
			G[u].push_back(v); R[v].push_back(u);
		}
		
		for(int i=1;i<=n;i++) afn[i]=i;
		sort(afn+1,afn+n+1,CMPa);
		ans=m;
		for(ll j=1,u,val;j<=n;j++) {
			u=afn[j];
			if(G[u].empty()) continue;
			for(auto v:R[u]) {
				val=a[v]+a[u];
				dp[u][val]=(dp[u][val]+1+dp[v][a[u]])%MOD;
			}
		}
		for(int u=1;u<=n;u++) 
			for(auto v:R[u]) 
				ans=(ans+dp[v][a[u]])%MOD;
		
		cout<<ans%MOD<<'\n';
	}
	return 0;
}
