#include <iostream>
#define ll long long 
using namespace std;
const int N=2e5+2; 
int T,n;
ll a[N],lw,up;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		for(int i=1;i<=n;i++) cin>>a[i];
		lw=up=a[1];
		for(int i=2,l,u;i<=n;i++) {
			u=a[i]-(lw/2+2*(lw&1LL));
			l=a[i]-2*up;
			if(l<0) l=l%3;
			if(l<0) l+=3;
			lw=l,up=u;
			if(up<lw||up<0) break;
		}
		if(lw<=0&&0<=up) cout<<"YES\n";
		else cout<<"NO\n";
	}
	return 0;
	
} 
