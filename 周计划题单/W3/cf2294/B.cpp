#include <iostream>
#define ll long long 
using namespace std;
int T;
ll x,k,lw,up;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>x>>k;
		lw=k/2*3+(k&1LL);
		up=k/2*5+3*(k&1LL);
		if(lw<=x&&x<=up) cout<<"YES\n";
		else cout<<"NO\n";
	}
	return 0;
}
