#include <iostream>
#define ll long long 
using namespace std;
constexpr int N=2e5+2;
int T,l,n,m,ans;
bool f[N],g[N];
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>l>>n>>m;
		ans=0;
		for(int i=0;i<l;i++) f[i]=g[i]=0;
		for(int i=0;!f[i];i=(i+n)%l) f[i]=1;
		for(int i=0;!g[i];i=(i+m)%l) g[i]=1;
//		for(int i=0;i<l;i++) cout<<i<<' '<<f[i]<<' '<<g[i]<<'\n';
		for(int i=0;i<l;i++) ans+=(f[i]&&g[i]);
		cout<<ans<<'\n';
	}
	return 0;
}
