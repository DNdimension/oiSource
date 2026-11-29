#include <iostream>
#define ll long long 
using namespace std;
constexpr int N=2e5+3,K=32;
int T,n,mx,a[N],f[N];
ll ans,t;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	for(int i=1;i<N;i++) f[i]=1+(i&1?f[i-1]:f[i/2]);
	cin>>T;
	while(T--) {
		cin>>n;
		mx=0,ans=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) mx=max(mx,a[i]);
		for(int i=1;i<=n;i++) ans+=f[a[i]];
		for(int i=1;(1<<i)<=(mx<<1);i++) {
			t=i;
			for(int j=1,k,m;j<=n;j++) {
				if(a[j]%(1<<i)) k=(1<<i)+(a[j]&~((1<<i)-1));
				else k=a[j];
				m=k-a[j]+f[k>>i];
				for(int l=k;k-l<=K;) {
					k+=(1<<i);
					m=min(m,k-a[j]+f[k>>i]);
				}
				t+=m;
			}
			ans=min(ans,t);
//			cout<<ans<<" ===\n";
		}
		cout<<ans<<'\n';
	}
	
	return 0;
}
