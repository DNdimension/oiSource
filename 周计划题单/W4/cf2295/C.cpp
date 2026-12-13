#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
const int N=2e5+2;
int T,n;
ll a[N],x,p,q;
char ans[N];
bool f,g;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
//	cout<<(ll)(1e9*1e9)<<'\n';
	cin>>T;
	while(T--) {
		cin>>n>>x;
		for(int i=1;i<=n;i++) cin>>a[i];
		ans[1]='-',f=1;
		for(int i=2;i<=n&&f;i++) {
			if(a[i]>=a[i-1]) ans[i]='-';
			else {
				p=a[i]+x,q=a[i]*x,g=0;
				if(p>q) swap(p,q),g=1;
				if(p>=a[i-1]) 
					a[i]=p,ans[i]="+*"[g];
				else {
					if(q>=a[i-1])
						a[i]=q,ans[i]="+*"[g^1];
					else f=0;
				}
			}
		}
		if(f) for(int i=1;i<=n;i++) cout<<ans[i];
		else cout<<"-1";
		cout<<'\n';
		
	}
	return 0;
}
