#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
constexpr int N=2e5+2;
int T,n,k,p,a[N];
ll suf[N],ans;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		ans=0;
		cin>>n>>k>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		suf[n+1]=0;
		for(int i=n;i;i--) suf[i]=suf[i+1]+a[i];
		for(ll i=0;i*k<=n;i++) {
			ans=max(ans,i*p+suf[i*k+1]);
			
		}
		cout<<ans<<'\n';
	}
	return 0;
}
