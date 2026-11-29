#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
constexpr int N=1e6+2;
int n,c[N],a[N],g[N];
ll ans;
struct Num {
	int v,i;
} a0[N];
bool CMP(Num n1,Num n2) {
	if(n1.v==n2.v) return n1.i<n2.i;
	return n1.v<n2.v;
}
struct BIT {
	int a[N];
	int lb(int x) {return x&(-x);}
	void add(int p,int v) {
		for(;p<=n;p+=lb(p)) a[p]+=v;
	}
	int qry(int p) {
		int ret=0;
		for(;p;p-=lb(p)) ret+=a[p];
		return ret;
	}
} bt;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>n;
	for(int i=1,x;i<=n;i++) {
		cin>>x;
		a0[i]={x,i};
	}
	sort(a0+1,a0+n+1,CMP);
	for(int i=1,c=0,lst=-1;i<=n;i++) {
		if(a0[i].v!=lst) lst=a0[i].v,++c;
		a[a0[i].i]=c;
	}
//	for(int i=1;i<=n;i++) cout<<a[i]<<" \n"[i==n];
	for(int i=1;i<=n;i++) g[i]=++c[a[i]];
	for(int i=1;i<=n;i++) c[i]=0;
	for(int i=n;i;i--) {
		ans+=bt.qry(g[i]-1);
		bt.add(++c[a[i]],1);
//		cout<<i<<' '<<g[i]<<' '<<c[a[i]]<<' '<<ans<<'\n';
	}
	cout<<ans<<'\n';
	return 0;
}
