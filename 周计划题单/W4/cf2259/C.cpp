#include <iostream>
#define ll long long 
using namespace std;
const int N=2e5+2;
int T,n,ans,a[N];
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n&&a[i]!=1;i++) {
			if(~a[i]) continue;
			a[i]=1;
			break;
		}
		for(int i=n;i&&a[i]!=1;i--) {
			if(~a[i]) continue;
			a[i]=1;
			break;
		}
		for(int i=1;i<=n;i++) {
			if(a[i]==-1) a[i]=0;
			cout<<a[i]<<" \n"[i==n];
		}
			
//		ans=0;
//		for(int i=1,lst=n;i<=n;i++) {
//			if(!a[i]) continue;
//			ans=max(i-lst-1,ans);
//			lst=i;
//		}
		
	}
	return 0;
}
