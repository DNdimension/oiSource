#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
constexpr int N=1e5+2;
int T,n,a[N];
ll ans,s1,s2;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		for(int i=1;i<=n;i++) cin>>a[i];
		ans=s1=s2=a[1];
		for(int i=2;i<=n;i++) {
			ans=max(ans,a[i]+s1);
			ans=max(ans,a[i]-s2);
			if(s1>0) s1=a[i]+2*s1;
			else s1=a[i];
			if(s2<0) s2=a[i]+2*s2;
			else s2=a[i];
		}
		cout<<ans<<'\n';	
	}
	return 0;
}
