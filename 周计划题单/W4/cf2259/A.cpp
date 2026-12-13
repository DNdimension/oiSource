#include <iostream>
#define ll long long 
using namespace std;
int T,n,k,ans,t;
string s;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n>>k>>s;
		ans=0,t=n/k;
		for(int i=0,p=0,f;i<t;i++) {
			f=1;
			for(int j=0;j<k;j++,p++) {
				f&=(s[p]-'0');
			}
			ans+=f;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
