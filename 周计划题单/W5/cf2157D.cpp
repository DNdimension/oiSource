#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
const int N=2e5+2;
int T,n,i,j;
ll l,r,ans,a[N];
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		ans=0;
		cin>>n>>l>>r;
		for(i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		for(i=1,j=n;i+1<j;) {
			if(a[j]<l||a[i]>r) break;
			ans+=a[j--]-a[i++];
		}
		if(a[i]<=r&&a[j]>=l) {
			if(i+1==j) ans+=a[j]-a[i];
		} else {
			for(;a[j]<l&&i<=j;i++) ans+=l-a[i];
			for(;a[i]>r&&i<=j;j--) ans+=a[j]-r;
		}
		cout<<ans<<'\n';
		
	}
	return 0;
}
