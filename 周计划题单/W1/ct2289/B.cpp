#include <iostream>
#define ll long long 
using namespace std;
int T,n,k,c,lst,ans;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n>>k;
		lst=-1,ans=c=0;
		for(int i=1,x;i<=n;i++) {
			cin>>x;
			if(x==lst) ++c;
			else {
				lst=x;
				ans+=max(0,c-(n-k));
				c=1;
			}
		}
		cout<<ans+max(0,c-(n-k))<<'\n';
	}
	return 0;
}
