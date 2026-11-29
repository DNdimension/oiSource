#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
constexpr int N=2e5+2;
int T,n,a[N];
ll ans;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	T=1;
	while(T--) {
		cin>>n;
		ans=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1,t;i<=n;i++) {
			cin>>t;
			a[i]-=t;
		}
		sort(a+1,a+n+1);
		for(int l=n-1,r=n;l;l--) {
			while(r<=n&&a[l]+a[r]<=0) r++;
			ans+=n-r+1;
			if(a[l]>=0) r--;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
