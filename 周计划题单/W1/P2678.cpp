#include <iostream>
using namespace std;
constexpr int N=5e4+2;
int L,n,m,l,r,d[N];
bool ck(int v) {
	bool f=1;
	for(int i=1,lst=0,M=m;i<=n+1&&f;i++) {
		if(d[i]-d[lst]<v) M--;
		else lst=i;
		if(!(~M)) f=0;
//		cout<<i<<' '<<d[i]<<' '<<M<<'\n';
	}
	return f;
}
int main() {
	cin>>L>>n>>m;
	for(int i=1;i<=n;i++) cin>>d[i];
	d[n+1]=L;
	l=1,r=L;
	for(int mid;l+1<r;) {
		mid=l+(r-l)/2;
//		cout<<l<<' '<<mid<<' '<<r<<'\n';
		if(ck(mid)) l=mid;
		else r=mid-1;
	}
	if(l+1==r) {
		if(ck(r)) cout<<r;
		else cout<<l;
	} else cout<<l;
	cout<<'\n';
	return 0;
}
