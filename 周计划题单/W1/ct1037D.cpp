#include <iostream>
#include <algorithm>
#include <queue>
using namespace std;
constexpr int N=2e5+2;
int n,gc,a[N],hd[N],nx[N<<1],to[N<<1],s[N];
bool f,vis[N];
void bld(int u,int v) {
	nx[++gc]=hd[u];
	hd[u]=gc, to[gc]=v;
	nx[++gc]=hd[v];
	hd[v]=gc, to[gc]=u;
}
queue<int> Q;
void bfs() {
	int u,sc,nc=2;
	Q.push(1),vis[1]=1;
	while(!Q.empty()) {
		u=Q.front(),sc=0;
		Q.pop();
		for(int j=hd[u],v;~j;j=nx[j]) {
			v=to[j];
			if(!vis[v]) s[++sc]=v;
			vis[v]=1;
		}
		sort(s+1,s+sc+1);
		for(int p=0;nc<=n;) {
			p=lower_bound(s+1,s+sc+1,a[nc])-s;
			if(a[nc]!=s[p]) break;
			Q.push(a[nc++]);
		}
	}
	if(nc<=n) f=0;
}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	f=1;
	cin>>n;
	for(int i=1;i<=n;i++) hd[i]=-1;
	for(int i=1,u,v;i<n;i++) {
		cin>>u>>v;
		bld(u,v);
	}
	
	for(int i=1;i<=n;i++) cin>>a[i];
	bfs();
	if(f) cout<<"YES\n";
	else cout<<"NO\n";
	return 0;
}
