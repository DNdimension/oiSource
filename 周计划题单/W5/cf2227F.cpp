#include <iostream>
#define ll long long 
using namespace std;
const int N=2e5+4;
int T,n,a[N],c[N];
ll ans,D;
struct BIT {
	ll sz,w1[N],w2[N];
	int lb(int x) {return x&-x;}
	void ini(int k){
		for(sz=k;k;k--) w1[k]=w2[k]=0;
	}
	void add(int p,ll x) {
		for(int p0=p;p<=sz;p+=lb(p)) {
			w1[p]+=x,w2[p]+=x*p0;
		}
			
	}
	ll qry1(int p,ll ret=0) {
		for(;p;p-=lb(p)) ret+=w1[p];
		return ret;
	}
	ll qry2(int p,ll s1=0,ll s2=0) {
		for(int q=p;q;q-=lb(q))
			s1+=w1[q],s2+=w2[q];
		return s1*(p+1)-s2;
	}
} bt;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		D=ans=0;
		for(int i=1;i<=n;i++) 
			cin>>a[i];
		bt.ini(n);
		for(int i=1;i<=n;i++) {
//			cout<<i<<' '<<bt.qry2(a[i])<<'\n';
			ans+=bt.qry2(n)-bt.qry2(a[i]);
			bt.add(1,1);
			bt.add(a[i]+1,-1);
		}
//		cout<<ans<<'\n';
		bt.ini(n);
		for(int i=n;i;i--) {
			c[i]=bt.qry1(a[i]-1);
			bt.add(a[i],1);
		}
//		for(int i=1;i<=n;i++) cout<<c[i]<<" \n"[i==n];
		bt.ini(n);
		for(int i=1,dt;i<=n;i++) {
			dt=i-1-bt.qry1(a[i]-1);
			D=max(D,1LL*dt-c[i]);
			bt.add(a[i],1);
//			cout<<i<<' '<<dt<<'\n';
		}
		cout<<ans+D<<'\n';
	}
	return 0;
}
