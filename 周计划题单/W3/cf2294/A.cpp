#include <iostream>
using namespace std;
int T,n,ans;
string s;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n>>s;
		if(s.size()==1) cout<<"1\n";
		else for(int i=1,l=s.size();i<l;i++) {
			if(i==l-1&&s[0]==s[i]) cout<<s.size()<<'\n';
			if(s[0]==s[i]) continue;
			cout<<i<<'\n';
			break;
		}
	}
	return 0;
}
