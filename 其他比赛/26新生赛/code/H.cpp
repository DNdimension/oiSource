#include <iostream>
#include <algorithm>
using namespace std;
const int N=2e5+2,LOGN=18;
int n,k,q,p[N][LOGN];
struct Num{
	int v,i;
} r[N];
struct BT {
	int w[N];
	int lb(int x) {return x&(-x);}
	void ins(int p){for(;p<=n;p+=lb(p))w[p]++;}
	int qry(int p,int ret=0) {
		for(;p;p-=lb(p)) ret+=w[p];
		return ret;
	}
	int fnd(int k,int cur=0) {
		for(int j=LOGN-1;~j;j--) {
			if(cur+(1<<j)>n||w[cur+(1<<j)]>=k) continue;
			cur+=(1<<j);
			k-=w[cur];
//			cout<<p<<' '<<cur<<' '<<w[cur]<<'\n';
		}
		return cur+1;
	}
} bt;
bool CMP(Num a,Num b) {
	if(a.v==b.v) return a.i<b.i;
	return a.v<b.v;
}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>n>>q>>k;
	for(int i=1;i<=n;i++) 
		cin>>r[i].v, r[i].i=i;
	sort(r+1,r+n+1,CMP);
	for(int i=1;i<=n;i++) r[i].v=i;
	
	for(int i=n,x;i;i--) {
		bt.ins(r[i].i);
		if((x=bt.qry(r[i].i-1))<k+1) continue;
		p[r[i].i][0]=bt.fnd(x-k);
	}
//	for(int i=n;i;i--) cout<<r[i].v<<' '<<r[i].i<<'\n';
	for(int j=1;j<LOGN;j++) 
		for(int i=1;i<=n;i++)
			p[i][j]=max(p[max(0,i-(1<<j-1))][j-1],p[i][j-1]);
	
//	for(int i=1;i<=n;i++) cout<<p[i][0]<<" \n"[i==n];
	for(int i=1,l,r,mx;i<=q;i++) {
		cin>>l>>r;
		mx=p[l][0];
		for(int j=LOGN-1;~j;j--) {
			if(r-(1<<j)<=l) continue;
			mx=max(mx,p[r][j]);
			r-=1<<j;
		}
		mx=max(mx,p[r][0]);
		if(mx>=l) cout<<"NO\n";
		else cout<<"YES\n";
	}
	return 0;
}
