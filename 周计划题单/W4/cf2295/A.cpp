#include <iostream>
#include <algorithm>
using namespace std;
const int N=2e5+2;
int T,n,ans;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		ans=1e9;
		for(int i=1,x;i<=n;i++) {
			cin>>x;
			if(x%3!=2&&x<ans) ans=x;
		}
		if(ans==1e9) cout<<"-1\n";
		else cout<<ans<<'\n';
		
	}
	return 0;
}
