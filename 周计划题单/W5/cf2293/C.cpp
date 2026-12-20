#include <iostream>
#include <algorithm>
#include <map>
#define ll long long 
using namespace std;
const int N=2e5+2;
int T,n,a[N];
ll ans;
map<int,int> M;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(!M.empty()) M.clear();
		ans=0;
		if(a[1]==a[2]) ans++;
		for(int i=1,j=3;j<=n;j++) {
			M[a[j-1]]++;
			for(;M[a[j-1]]>1;i++) M[a[i+1]]--; 
			ans+=M[a[j]]+(a[i]==a[j]);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
