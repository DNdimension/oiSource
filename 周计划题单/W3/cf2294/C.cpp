#include <iostream>
#include <cmath>
#define ll long long 
using namespace std;
constexpr int N=2e5+4;
int T,n,v,t[N<<1];
ll ans,a[N],pre[N],suf[N];
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		for(int i=1;i<=n;i++) cin>>a[i];
		
		for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
		suf[n+1]=0;
		for(int i=n;i;i--) suf[i]=suf[i+1]+a[i];
		
		ans=0;
		if(pre[n]+1) {
			v=sqrt(abs(pre[n]+1))+1;
			for(int i=0;i<=2*v;i++) t[i]=0;
			for(int i=n-2;i;i--) {
				if(abs(suf[i+2]+1)<=v) t[v+suf[i+2]+1]++;
				if((pre[i]+1)*(pre[i]+1)<abs(pre[n]+1)) continue;
				if((pre[n]+1)%(pre[i]+1)) continue;
				ans+=t[v+(pre[n]+1)/(pre[i]+1)];
			}
			for(int i=0;i<=2*v;i++) t[i]=0;
			for(int i=3;i<=n;i++) {
				if(abs(pre[i-2]+1)<=v) t[v+pre[i-2]+1]++;
				if((suf[i]+1)*(suf[i]+1)<=abs(pre[n]+1)) continue;
				if((pre[n]+1)%(suf[i]+1)) continue;
				ans+=t[v+(pre[n]+1)/(suf[i]+1)];
			}
		} else {
			for(int i=3,tot=0;i<=n;i++) {
				tot+=!(pre[i-2]+1);
				ans+=tot;
			}
			for(int i=n-2,tot=0;i;i--) {
				tot+=!(suf[i+2]+1);
				if(pre[i]+1) ans+=tot;
			}
		}
		
		cout<<ans<<'\n';
	}
	return 0;
}
