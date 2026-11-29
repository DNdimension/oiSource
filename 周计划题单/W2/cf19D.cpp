#include <iostream>
#include <algorithm>
#include <set>
#define LS O<<1
#define RS O<<1|1
using namespace std;
constexpr int N=2e5+3;
int n,m,rx[N],ry[N];
string op[N];
struct Num {
	int v,i;
} px[N],py[N];
struct Seg {
	set<int> tr[N<<4];
	void add(int x,int y) {add(1,m,1,x,y);}
	void add(int l,int r,int O,int x,int y) {
		tr[O].insert(y);
		if(l==r) return;
		int mid=l+(r-l)/2;
		if(x<=mid) add(l,mid,LS,x,y);
		else add(mid+1,r,RS,x,y);
	}
	void del(int x,int y) {del(1,m,1,x,y);}
	void del(int l,int r,int O,int x,int y) {
		tr[O].erase(y);
		if(l==r) return;
		int mid=l+(r-l)/2;
		if(x<=mid) del(l,mid,LS,x,y);
		else del(mid+1,r,RS,x,y);
	}
	void qry(int x,int y) {
//		cout<<x<<' '<<y<<'\n';
		Num k=qry(1,m,1,x,y);
//		cout<<k.v<<' '<<k.i<<'\n';
		if(~k.v) cout<<rx[k.v]<<' '<<ry[k.i]<<'\n';
		else cout<<"-1\n";
	}
	Num qry(int l,int r,int O,int x,int y) {
		Num ret;
//		cout<<l<<' '<<r<<' '<<x<<'\n';
//		cout<<rx[l]<<' '<<rx[r]<<' '<<rx[x]<<'\n';
		if(l==r) {
//			cout<<rx[l]<<' '<<rx[r]<<' '<<rx[x]<<'\n';
			auto it=tr[O].upper_bound(y);
//			cout<<ry[y]<<'\n';
			if(it==tr[O].end()||l<x) ret={-1,-1};
			else ret={l,*it};
		}
		else {
			int mid=l+(r-l)/2,f=tr[LS].upper_bound(y)!=tr[LS].end();
			if(x<=mid&&f) ret=qry(l,mid,LS,x,y);
			else ret=qry(mid+1,r,RS,x,y);
		}
		return ret;
	}
} seg;
bool CMPv(Num n1,Num n2) {return n1.v<n2.v;}
bool CMPi(Num n1,Num n2) {return n1.i<n2.i;}
inline void dc() {
	sort(px+1,px+n+1,CMPv);
	for(int i=1,c=0,lst=-1;i<=n;px[i++].v=c) 
		if(px[i].v!=lst) rx[++c]=px[i].v,lst=px[i].v;
	m=px[n].v;
	sort(px+1,px+n+1,CMPi);
	sort(py+1,py+n+1,CMPv);
	for(int i=1,c=0,lst=-1;i<=n;py[i++].v=c) 
		if(py[i].v!=lst) ry[++c]=py[i].v,lst=py[i].v;
	sort(py+1,py+n+1,CMPi);
}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>n;
	for(int i=1,x,y;i<=n;i++) {
		cin>>op[i]>>x>>y;
		px[i]={x,i},py[i]={y,i};
	}
	dc();
	for(int i=1,x,y;i<=n;i++) {
//		cout<<i<<' '<<px[i].v<<' '<<py[i].v<<'\n';
//		cout<<i<<' '<<rx[px[i].v]<<' '<<ry[py[i].v]<<'\n';
		x=px[i].v,y=py[i].v;
		if(op[i]=="add") seg.add(x,y);
		if(op[i]=="remove") seg.del(x,y);
		if(op[i]=="find") seg.qry(x+1,y);
	}

	return 0;
}
