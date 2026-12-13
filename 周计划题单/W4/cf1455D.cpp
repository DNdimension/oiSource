#include <iostream>
#include <algorithm>
using namespace std;
constexpr int N=1e5+2;
int T,n,x,ans,c,a[N];
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n>>x;
		c=ans=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<n;i++) if(a[i]>a[i+1]) ++c;
		for(int i=1;c&&i<n;i++) {
			if(a[i]<=x) continue;
			if(a[i]>a[i+1]) c--;
			swap(a[i],x),ans++;
		}
		for(int i=1;i<n;i++) if(a[i]>a[i+1]) c=1e9;
		if(c==1e9) cout<<"-1\n";
		else cout<<ans<<'\n';
	}
	return 0;
}

