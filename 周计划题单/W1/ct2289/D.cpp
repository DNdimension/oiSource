#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
constexpr int N=2e5+2;
int T,n;
ll ans,pre[N];
bool f;
struct Num {ll v,i;} num[N];
bool CMP(Num n1,Num n2) {
	if(n1.v==n2.v) return n1.i<n2.i;
	return n1.v<n2.v;
}
struct BIT {
	ll a[N];
	void ini() {for(int i=n;i;i--) a[i]=0;}
	int lb(int x) {return x&(-x);}
	void add(int p,ll x) {for(;p<=n;p+=lb(p)) a[p]+=x;}
	ll qry(int p) {
		ll ret=0; 
		for(;p;p-=lb(p)) ret+=a[p];
		return ret;
	}
} bt;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		ans=0,f=1;
		bt.ini();
		for(int i=1;i<=n;i++) {
			cin>>pre[i];
			pre[i]+=pre[i-1];
			num[i]={pre[i],i};
			if(pre[i]<0) f=0;
		}
		
		if(!f) {
			cout<<"-1\n";
			continue;
		}
		sort(num+1,num+n+1,CMP);
		for(ll i=1,c=0,lst=-1e18;i<=n;i++) {
			if(lst!=num[i].v) lst=num[i].v,++c;
			pre[num[i].i]=c;
		}
//		for(int i=1;i<=n;i++) cout<<pre[i]<<" \n"[i==n];
		for(int i=n;i;i--) {
			ans+=bt.qry(pre[i]-1);
			bt.add(pre[i],1);
//			cout<<ans<<'\n';
		}
		cout<<ans<<'\n';
	}
	return 0;
}
