#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
constexpr int N=2e5+2;
int n,x[N],y[N];
ll k;
bool ck(int a,ll k) {
	for(ll l=1,r=n,cl=1,cr=1,xl=x[1],xr=x[n];xr-xl>a;) {
		xl=min(x[r]-a,x[l+1]),xr=max(x[l]+a,x[r-1]);
		if(cl<cr) 
			k-=cl*(xl-x[l]),cl++,l++,xr=x[r];
		else 
			k-=cr*(x[r]-xr),cr++,r--,xl=x[l];
	}
	for(ll l=1,r=n,cl=1,cr=1,yl=y[1],yr=y[n];yr-yl>a;) {
		yl=min(y[r]-a,y[l+1]),yr=max(y[l]+a,y[r-1]);
		if(cl<cr) 
			k-=cl*(yl-y[l]),cl++,l++,yr=y[r];
		else 
			k-=cr*(y[r]-yr),cr++,r--,yl=y[l];
	}
	return k>=0;
}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>n>>k;
	for(int i=1;i<=n;i++) cin>>x[i]>>y[i];
	sort(x+1,x+n+1);
	sort(y+1,y+n+1);
	int l=0,r=1e9+1;
	for(int mid;l<r;) {
//		cout<<l<<' '<<r<<'\n';
		mid=l+(r-l)/2;
		if(ck(mid,k)) r=mid;
		else l=mid+1;
	}
	cout<<l<<'\n';
	return 0;
}
