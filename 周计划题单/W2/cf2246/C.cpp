#include <iostream>
#define ll long long 
using namespace std;
constexpr int N=2e5+2,MOD=1e9+7;
int T,n,c;
ll pre,ans;
struct Num {
	int v,l;
} num[N];
ll qpow(ll v,int n) {
	ll ret=1;
	for(;n;) {
		if(n&1) ret=ret*v%MOD,n--;
		else v=v*v%MOD,n>>=1;
	}
	return ret;
}
ll inv(ll v) {return qpow(v,MOD-2);}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		for(int i=1;i<=n;i++) num[i]={0,0};
		c=0,pre=1;
		for(int i=1,lst=-2,x;i<=n;i++) {
			cin>>x;
			if(x!=lst) lst=x,num[c++]={x,1};
			else num[c-1].l++;
		}
		for(int i=0;i<c;i++) pre=pre*qpow(2,num[i].l-1)%MOD;
		ans=pre;
		if(~num[0].v) {
			cout<<pre<<'\n';
			continue;
		}
		for(int i=2;i<c;i++) 
			if(num[i-1].v==num[i].v-1) ans=(ans+pre)%MOD;
		cout<<ans<<'\n';
	}
	return 0;
}
