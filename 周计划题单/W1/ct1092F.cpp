#include <iostream>
#define ll long long 
using namespace std;
constexpr int N=2e5+2;
int n,gc,hd[N],nx[N<<1],to[N<<1];
ll A[N],dp[N],ans;
void bld(int u,int v) {
	nx[++gc]=hd[u];
	hd[u]=gc, to[gc]=v;
	nx[++gc]=hd[v];
	hd[v]=gc, to[gc]=u;
}
void dfs(int u,int fa,int dep) {
	dp[1]+=dep*A[u];
	for(int j=hd[u],v;~j;j=nx[j]) {
		v=to[j];
		if(v==fa) continue;
		dfs(v,u,dep+1);
		A[u]+=A[v];
	}
}
void dfs(int u,int fa) {
	for(int j=hd[u],v;~j;j=nx[j]) {
		v=to[j];
		if(v==fa) continue;
		dp[v]=dp[u]+A[1]-A[v]*2;
		dfs(v,u);
	}
}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>n;
	gc=0;
	for(int i=1;i<=n;i++) hd[i]=-1;
	for(int i=1;i<=n;i++) cin>>A[i];
	for(int i=1,u,v;i<n;i++) {
		cin>>u>>v;
		bld(u,v);
	}
	dfs(1,-1,0);
	dfs(1,-1);
	for(int i=1;i<=n;i++) ans=max(ans,dp[i]);
	cout<<ans<<'\n';
	return 0;
}
