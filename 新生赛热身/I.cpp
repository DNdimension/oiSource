#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
constexpr int MOD=998244353;
ll inv(ll k) {
	ll ret=1;
	for(int n=MOD-2;n;) {
		if(n&1) n--,ret=ret*k%MOD;
		else n>>=1,k=k*k%MOD;
	}
	return ret;
}
ll n,ans1,ans2;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>n;
	n%=MOD;
	ans1=n*(n+1)%MOD*inv(2)%MOD;
	ans2=n*(n+1)%MOD*(n*2+1)%MOD*inv(6)%MOD;
	cout<<(ans1+ans2)%MOD<<'\n';
	return 0;
}
