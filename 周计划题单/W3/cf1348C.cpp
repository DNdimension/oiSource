#include <iostream>
#include <algorithm>
using namespace std;
string s,ans;
int n,k,T;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n>>k>>s;
		sort(s.begin(),s.end());
		if(s[0]==s[k-1]&&k<n) {
			ans=s[0];
			if(s[k]!=s[n-1]) ans+=s.substr(k);
			else for(int i=k;i<n;i+=k) ans+=s[n-1];
		} else ans=s[k-1];
		cout<<ans<<'\n';
	}
	return 0;
}
