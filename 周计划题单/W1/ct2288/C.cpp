#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
constexpr int N=1e5+2;
int T,ans,n,x,c,a[N];
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n>>x;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		c=1,ans=0;
		for(int i=1;i<n;) {
			if(1LL*x*c<1LL*a[i]) {
				ans+=(a[i]-1)/x+1-c;
				c=(a[i]-1)/x+1;
			}
			else i++,c++;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
