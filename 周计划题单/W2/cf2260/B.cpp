#include <iostream>
#define ll long long 
using namespace std;
constexpr int N=2e5+2;
int T,x,y;
ll ans,k;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>x>>y>>k;
		ans=0;
		for(int i=0;i<=min(k,1LL*y)-1;i++) ans+=(y+i)%(x+i);
		ans+=max(k-y,0LL)*(y-x);
		cout<<ans<<'\n';
	}
	return 0;
}
