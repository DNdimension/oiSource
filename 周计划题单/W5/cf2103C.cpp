#include <iostream>
using namespace std;
const int N=2e5+2;
int T,k,n,c1,c2,c3,c0,a[N],suf[N];
bool f;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n>>k;
		for(int i=1,x;i<=n;i++) {
			cin>>x;
			a[i]=(x<=k?1:-1);
		}
		suf[n+1]=0;
		for(int i=n;i;i--) suf[i]=suf[i+1]+a[i];
		c1=c2=1e9,c3=-1e9,c0=0;
		f=0;
		for(int i=1;i<n&&!f;i++) {
			c0+=a[i];
			if(c0>=0&&suf[i+1]>=0) f=1;
			else if(c0>=0) f=c1<=c0;
			else if(suf[i+1]>=0) f=c3>=0||c2<=c0;
			if(c0>=0) c1=min(c1,c0);
			c2=min(c2,c0);
			c3=max(c3,c0);
		}
		if(f) cout<<"YES\n";
		else cout<<"NO\n";
	}
	return 0;
}
