#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
constexpr int N=2e5+3,LOGN=16;
int n,d,gc,hd[N],to[N<<1],nx[N<<1],jp[N][LOGN],lg[N],dep[N];
ll ans,e[N],w[N<<1],w2[N],f[N];
void bld(int u,int v,int wt) {
	nx[++gc]=hd[u];
	hd[u]=gc,to[gc]=v,w[gc]=wt;
	nx[++gc]=hd[v];
	hd[v]=gc,to[gc]=u,w[gc]=wt;
}
void dfs(int u,int fa) {
	f[u]=e[u];
	for(int j=hd[u],v;~j;j=nx[j]) {
		v=to[j];
		if(v==fa) continue;
		dep[v]=dep[u]+1;
		jp[v][0]=u;
		w2[v]=w2[u]+w[j];
		dfs(v,u);
		f[u]=max(f[u],f[v]-2*w[j]);
	}
}
void dfs2(int u,int fa) {
	for(int j=hd[u],v;~j;j=nx[j]) {
		v=to[j];
		if(v==fa) continue;
		f[v]=max(f[v]+2*w[j],f[u]-2*w[j]);
		dfs2(v,u);
	}
}
int lca(int u,int v) {
	if(dep[u]<dep[v]) swap(u,v);
	for(int t;dep[u]>dep[v];u=jp[u][t]) 
		t=lg[dep[u]-dep[v]];
	if(u==v) return u;
	for(int t=lg[dep[u]+1];~t;t--) {
		if(jp[u][t]!=jp[v][t]) 
			u=jp[u][t],v=jp[v][t];
//		cout<<u<<' '<<v<<'\n';
	}
	return jp[u][0];
}
ll dis(int u,int v) {
	int m=lca(u,v);
	return w2[u]+w2[v]-2*w2[m];
}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	for(int i=2;i<N;i++) lg[i]=lg[i>>1]+1;
	cin>>n>>d;
	for(int i=1;i<=n;i++) hd[i]=-1;
	for(int i=1;i<=n;i++) cin>>e[i];
	for(int i=1,u,v,w;i<n;i++) {
		cin>>u>>v>>w;
		bld(u,v,w);
	}
	dfs(1,-1);
	for(int j=1;j<=lg[n];j++) 
		for(int i=1;i<=n;i++) 
			if(jp[i][j-1]) jp[i][j]=jp[jp[i][j-1]][j-1];
	dfs2(1,-1);
//	cout<<dis(4,7)<<'\n';
	for(int i=1;i<=n;i++) cout<<f[i]<<" \n"[i==n];
	for(int i=1,x,z;i<=d;i++) {
		ans=0;
		cin>>x>>z;
		ans=max(f[x],f[z]);
		ans=max(ans,f[lca(x,z)]);
		cout<<ans<<' ';
		cout<<ans-dis(x,z)+e[x]+e[z]<<'\n';
	}
	return 0;
}
