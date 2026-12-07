#include <iostream>
#define ll long long 
using namespace std;
constexpr int N=2e5+2;
int T,n,t,a[N],st[N],l[N],r[N];
ll ans;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		ans=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		t=0,a[0]=-1e9,st[0]=0;
		for(int i=1;i<=n;i++) {
			while(a[st[t]]>a[i]) t--;
			l[i]=st[t];
			st[++t]=i;
		}
		t=0,a[n+1]=-1e9,st[0]=n+1;
		for(int i=n;i;i--) {
			while(a[st[t]]>a[i]) t--;
			r[i]=st[t];
			st[++t]=i;
		}
//		for(int i=1;i<=n;i++) 
//			cout<<i<<' '<<l[i]<<' '<<r[i]<<'\n';
		for(int i=1;i<=n;i++) {
			if(l[i]+1==i) ans+=r[i]-i;
			else if(i==r[i]-1) ans+=i-l[i];
			else ans+=2;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
