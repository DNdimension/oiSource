#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
constexpr int N=2e5+2;
int T,n;
string s;
bool f;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n>>s;
		f=0;
		for(int i=0;i<n-1;i++) {
			if(s[i]==s[i+1]) f=1;
		}
		if(!f||n&1) cout<<"NO\n";
		else cout<<"YES\n";
	}
	return 0;
}
