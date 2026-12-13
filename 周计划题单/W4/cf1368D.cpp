#include <iostream>
#define ll long long 
using namespace std;
constexpr int LOGN=20;
int n,c[LOGN];
ll ans,bs;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>n;
	for(int i=1,x;i<=n;i++) {
		cin>>x;
		for(int j=LOGN-1;~j;j--) 
			if(x&(1<<j)) c[j]++,bs|=(1<<j);
	}
	for(;bs;) {
		ans+=bs*bs;
		for(int j=0;j<LOGN;j++) {
			if(c[j]==1) bs-=(1<<j);
			if(c[j]) c[j]--;
		}
	}
	cout<<ans<<'\n';
	return 0;
}
