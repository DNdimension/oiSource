#include <iostream>
#define ll long long 
using namespace std;
constexpr int N=1e5+2;
int n,T,a[N];
ll pre[N],l,r;
bool ck(ll v) {
	int l=1,r=n;
	for(;l<=r&&pre[r]>v;) r--;
	for(;l<=r&&pre[n]-pre[l-1]>v;) l++;
	if(l>r) return 0;
	if(pre[n]-pre[r+1-1]+pre[l-1]>v) return 0;
	return 1;
}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
		l=2,r=pre[n];
		for(ll mid;l+1<r;) {
			mid=l+(r-l)/2;
			if(ck(mid)) r=mid;
			else l=mid+1;
		}
		if(l==r) cout<<l<<'\n';
		else if(ck(l)) cout<<l<<'\n';
		else cout<<r<<'\n';
	}
	return 0;
}

