#include <iostream>
using namespace std;
int T,n,m;
string s;
bool f[26],g;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n>>m;
		for(int i=0;i<26;i++) f[i]=0;
		g=1;
		for(int i=1;i<=n;i++) {
			cin>>s;
			f[s[0]-'a']=1;
		}
		for(int i=1;i<=m;i++) {
			cin>>s;
			for(int j=0,l=s.size();j<l;j++) {
				if(!f[s[j]-'A']) g=0;
			}
		}
		if(g) cout<<"YES\n";
		else cout<<"NO\n";
	}
	return 0;
}
