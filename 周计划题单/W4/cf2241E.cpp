#include <iostream>
#include <stack>
#define ll long long 
using namespace std;
const int V=1e6+2,N=2e5+2;
int T,n,gc,fa[N],hd[N],d[N],nx[N<<1],to[N<<1];
ll ans,s1,s2,s3,a[N],s[N];
bool f[V];
void bld(int u,int v) {
	nx[++gc]=hd[u];
	hd[u]=gc,to[gc]=v,++d[u];
	nx[++gc]=hd[v];
	hd[v]=gc,to[gc]=u,++d[v];
}
void dfs(int u) {
	s[u]=1;
	for(int j=hd[u],v;~j;j=nx[j]) {
		v=to[j];
		if(v==fa[u]) continue;
		fa[v]=u;
		dfs(v);
		s[u]+=s[v];
	}
}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	for(int i=1;i*i<V;i++) f[i*i]=1;
	cin>>T;
	while(T--) {
		cin>>n;
		ans=gc=0;
		for(int u=1;u<=n;u++) 
			cin>>a[u],hd[u]=-1,s[u]=d[u]=0;
		for(int i=1,u,v;i<n;i++) {
			cin>>u>>v;
			bld(u,v);
		}
		dfs(1);
		for(int u=1;u<=n;u++) {
			if(!f[a[u]]) continue;
			if(d[u]>=2) {
				s1=s[1]-s[u];s2=(s[1]-s[u])*(s[1]-s[u]);
				s3=s2*(s[1]-s[u]);
				for(int j=hd[u],v;~j;j=nx[j]) {
					v=to[j];
					if(v==fa[u]) continue;
					s1+=s[v],s2+=s[v]*s[v];
					s3+=s[v]*s[v]*s[v];
				}
				ans+=(s1*s1-s2)/2;
			}
			if(d[u]>=3) 
				ans+=(s1*s1*s1-3*s1*s2+2*s3)/6;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
