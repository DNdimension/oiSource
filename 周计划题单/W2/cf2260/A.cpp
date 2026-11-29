#include <iostream>
using namespace std;
constexpr int N=2e5+2;
int T,n,c0;
bool a[N];
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		c0=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) c0+=!a[i];
		if(c0<2) cout<<"-1";
		else if(a[1]^a[n]) cout<<"1";
		else if(!a[1]&&!a[n]) cout<<"0";
		else cout<<"2";
		cout<<'\n';
	}
	return 0;
}
