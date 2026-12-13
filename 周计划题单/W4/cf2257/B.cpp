#include <iostream>
#define ll long long 
using namespace std;
const int N=102;
int T,n,m,a[N],b[N];
ll x,y;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=m;i++) cin>>b[i];
		x=a[n],y=b[m];
		for(int i=1;i<n;i++) x+=a[i]-a[i+1]+1;
		for(int i=1;i<m;i++) y+=b[i]-b[i+1]+1;
		if(x>=y) cout<<"1\n";
		else cout<<"2\n";
	}
	return 0;
}
