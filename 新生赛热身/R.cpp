#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
constexpr int N=1e6+3;
int n,q,gc,d[N],a[N],hd[N],fa[N],dep[N],to[N<<1],nx[N<<1];
bool f[N];
void bld(int u,int v) {
	nx[++gc]=hd[u];
	hd[u]=gc,to[gc]=v,d[u]++;
	nx[++gc]=hd[v];
	hd[v]=gc,to[gc]=u,d[v]++;
}
void dfs(int u) {
	for(int j=hd[u],v;~j;j=nx[j]) {
		v=to[j];
		if(v==fa[u]) continue;
		fa[v]=u,dep[v]=dep[u]+1;
		dfs(v);
	}
}
bool CMP(int a1,int a2) {
	return dep[a1]<dep[a2];
}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>n>>q;
	for(int i=1;i<=n;i++) hd[i]=-1;
	for(int i=1,u,v;i<n;i++) {
		cin>>u>>v;
		bld(u,v);
	}
	dfs(1);
	for(int k,de,c;q--;) {
		cin>>k;
		for(int i=1;i<=k;i++) cin>>a[i];
		sort(a+1,a+k+1,CMP);
		c=de=0;
		for(int i=1;i<=k;i++) {
			if(f[a[i]]) continue;
			++c;
			de+=d[a[i]],f[a[i]]=1;
			if(f[fa[a[i]]]) de--;
		}
		cout<<(n-c)-(n-1-de)<<'\n';
		for(int i=1;i<=k;i++) f[a[i]]=0;
	}
	return 0;
}
