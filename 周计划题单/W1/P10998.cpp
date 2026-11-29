#include <iostream>
using namespace std;
constexpr int N=3e5+2;
int n,m,gc,d[N],hd[N],nx[N],to[N],wt[N];

struct E {
	int u,v,w;
} e[N];
void bld(int u,int v,int w) {
	if(d[u]<d[v]) swap(u,v);
	nx[++gc]=hd[u];
	hd[u]=gc,to[gc]=v,wt[gc]=w;
}
int main() {
	cin>>n>>m;
	for(int i=1;i<=n;i++) hd[i]=-1;
	for(int i=1,u,v;i<=m;i++) {
		cin>>e[i].u>>e[i].v>>e[i].w;
		d[e[i].u]++,d[e[i].v]++;
	}
	for(int i=1;i<=m;i++) bld(e[i].u,e[i].v,e[i].w);
	for(int i=1;i<=m;i++) {
		
	}
	return 0;
}
