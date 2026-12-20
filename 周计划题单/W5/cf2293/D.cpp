#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
const ll N=3e5+2,MOD=998244353;
int T,n,a[N];
ll s,jc[N];
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	jc[0]=1;
	for(int i=1;i<N;i++) jc[i]=jc[i-1]*i%MOD;
	cin>>T;
	while(T--) {
		cin>>n;
		s=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		for(int i=1,j=1;i<=n;i=j) {
			while(j<=n&&a[i]==a[j]) j++;
			s=(s+1LL*(j-i)*(j-i-1))%MOD;
		}
		cout<<(n*jc[n]%MOD-jc[n-1]*s%MOD+MOD)%MOD<<'\n';
	}
	return 0;
}
