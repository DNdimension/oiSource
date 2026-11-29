#include <iostream>
#define LS o<<1
#define RS o<<1|1
using namespace std;
constexpr int N=(1<<17);
int n,n0,m;
struct Seg {
	int tr[N<<1];
	bool psu(int o,bool f) {
		tr[o]=f?tr[LS]^tr[RS]:tr[LS]|tr[RS];
		return f^1;
	}
	void edt(int p,int v) {edt(1,n,1,p,v);}
	bool edt(int l,int r,int o,int p,int v) {
		if(l==r) return (tr[o]=v)&&0;
		int mid=l+(r-l)/2,f;
		if(p<=mid) f=edt(l,mid,LS,p,v);
		else f=edt(mid+1,r,RS,p,v);
		return psu(o,f);
	}
	void qry() {cout<<tr[1]<<'\n';}
} sg;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>n0>>m;
	n=1<<n0;
	for(int i=1,x;i<=n;i++) {
		cin>>x;
		sg.edt(i,x);
	}
	for(int i=1,p,v;i<=m;i++) {
		cin>>p>>v;
		sg.edt(p,v);
		sg.qry();
	}
	return 0;
}
