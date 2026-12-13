#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
const ll N=2e5+2,MOD=998244353;
int T,n;
ll sum,ans,jc,a[N];
ll inv(ll a,ll ret=1) {
	for(int n=MOD-2;n;) {
		if(n&1) n--,ret=ret*a%MOD;
		else n>>=1,a=a*a%MOD;
	}
	return ret;
}

int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		sum=a[n],ans=0;
		jc=1;
		for(ll i=2;i<n;i++) jc=jc*i%MOD;
		for(int i=n-1;i;i--) {
			ans=(ans+jc*inv(n-i)%MOD*((sum-(n-i)*a[i])%MOD))%MOD;
			sum+=a[i];
		}
		cout<<ans<<'\n';
	}
	return 0;
}
