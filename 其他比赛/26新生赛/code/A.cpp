#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
const ll N=2e6+2,MOD=998244353; 
int T,n,gc,hd[N],d[N],ds[N],nx[N<<1],to[N<<1];
ll ans,jc[N];
ll inv(ll a,ll ret=1) {
	for(int n=MOD-2;n;) {
		if(n&1) ret=ret*a%MOD,n--;
		else a=a*a%MOD,n>>=1;
	}
	return ret;
}
ll f(ll a,ll b) {
	if(a<b) return 1;
	return jc[a]*inv(jc[b])%MOD*inv(jc[a-b])%MOD;
}
void bld(int u,int v) {
	nx[++gc]=hd[u];
	hd[u]=gc,to[gc]=v,d[u]++;
	nx[++gc]=hd[v];
	hd[v]=gc,to[gc]=u,d[v]++;
}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	jc[0]=1;
	for(int i=1;i<N;i++) jc[i]=i*jc[i-1]%MOD;
	cin>>T;
	while(T--) {
		cin>>n;
		for(int i=1;i<=n;i++) {
			hd[i]=-1;
			d[i]=ds[i]=0;
		}
		ans=gc=0;
		for(int i=1,u,v;i<n;i++) {
			cin>>u>>v;
			bld(u,v);
		}
		for(int u=1;u<=n;u++) 
			for(int j=hd[u],v;~j;j=nx[j]) 
				ds[u]+=d[to[j]];
		//		cout<<f(4,4)<<'\n';
		//		for(int u=1;u<=n;u++) cout<<d[u]<<' '<<ds[u]<<'\n';
		for(int u=1;u<=n;u++) {
			if(d[u]<4) continue;
			for(int j=hd[u],v;~j;j=nx[j]) {
				v=to[j];
				if(d[v]>=2) ans=(ans+f(d[u]-1,3)*(d[v]-1)%MOD)%MOD;
			}
			
		}
		cout<<ans<<'\n';
	}
	return 0;
	
} 
