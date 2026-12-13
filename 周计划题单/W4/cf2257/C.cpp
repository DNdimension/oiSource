#include <iostream>
#define ll long long 
using namespace std;
const int N=1e5+2;
int T,gc,n,cnt,m,hd[N],nx[N],to[N],ans[N];
bool f[N];
void bld(int u,int v) {
	nx[++gc]=hd[u];
	hd[u]=gc,to[gc]=v;
}
bool dfs(int u) {
	bool ret=f[u],t;
	for(int j=hd[u],v;~j;j=nx[j]) {
		v=to[j];
		t=dfs(v);
		if(ret&&t) ans[++cnt]=v;
		ret|=t;
	}
	return ret;
}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		cnt=gc=0;
		for(int i=1;i<=n;i++) f[i]=0,hd[i]=-1;
		for(int i=2,x;i<=n;i++) {
			cin>>x;
			bld(x,i);
		}
		cin>>m;
		for(int i=1,x;i<=m;i++) {
			cin>>x;
			f[x]=1;
		}
		dfs(1);
		cout<<cnt<<' ';
		for(int i=1;i<=cnt;i++) cout<<ans[i]<<" ";
		cout<<'\n';
	}
	return 0;
}
