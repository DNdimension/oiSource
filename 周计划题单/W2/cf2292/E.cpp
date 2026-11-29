#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
constexpr int N=2e5+2;
int T;
ll a,x,k,dis,l,r;
ll pow2(ll n) {
	if(n>=60) return 1e17;
	return (1LL<<n);
}
bool ck(ll R) {
	bool f;
	ll p=R/(k+1),q=R%(k+1);
	f=(k+1-q)*pow2(p)+q*pow2(p+1)-(k+1)<R*x+a;
	return f;
}
	
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>a>>x>>k;
		l=k+1,r=(k+1)*30;
		for(ll mid;l+1<r;) {
			mid=l+(r-l)/2;
			if(ck(mid)) l=mid;
			else r=mid-1;
		}
		dis=l*x+a;
		if(r>l&&ck(r)) dis+=x;
		cout<<dis<<'\n';
	}
	return 0;
}
