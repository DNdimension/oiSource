#include <iostream>
#include <vector>
#define ll long long 
using namespace std;
const int N=1e5+2;
int T,n,x,lst,a[N];
ll ans,an2;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n>>x;
		for(int i=1;i<=n;i++) cin>>a[i];
		x=max(x,a[1]);
		lst=a[1],ans=x;
		an2=0;
		for(int i=1;i<=n;i++) {
			lst=max(lst,a[i]),x=max(x,a[i]);
			an2+=lst;
			ans=max(an2+lst,ans+x);
			cout<<ans<<" \n"[i==n];
		}
	}
	return 0;
}
