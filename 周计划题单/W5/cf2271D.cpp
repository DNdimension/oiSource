#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
const int N=2e5+2;
const ll V=1e18;
int T,n;
ll m,k,ans,ls[N],rs[N],pr[N];
ll ca1(ll i,ll j,ll s) {return pr[j]-pr[i]+max(0LL,s+m-1-rs[j]);}
ll ca2(ll i,ll j,ll s) {return ca1(i,j,s)+rs[i]-s;}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n>>m>>k;
		k=m-k;
		for(int i=1;i<=n;i++) cin>>ls[i]>>rs[i];
		ans=pr[1]=rs[0]=rs[n+1]=ls[n+1]=0;
		for(int i=2;i<=n;i++) pr[i]=pr[i-1]+ls[i]-rs[i-1]-1;
		if(k==m) {
			cout<<rs[n]+1<<'\n';
			continue;
		}
		for(ll i=n,j=n;!ans&&i;i--) {
			while(j>i&&ls[j]>rs[i]+m-1) j--;
			if(k>ca1(i,j,rs[i])) continue;
			while(j>i&&ls[j]>ls[i]+m-1) j--;
			if(k<ca1(i,j,ls[i])) continue;
			;
//			cout<<(pr[j+1]-pr[j]>=k)<<'\n';
			for(k-=pr[j]-pr[i];j<n&&pr[j+1]-pr[j]<=k;j++) 
				k-=pr[j+1]-pr[j];
//			cout<<rs[j]<<' '<<k<<'\n';
			ans=rs[j]+k-m+1;
		}
		for(ll i=n,j=n;!ans&&i;i--) {
			while(j>i&&ls[j]>ls[i]-1+m-1) j--;
			if(k<ca2(i,j,ls[i]-1)) continue;
			while(j>i&&ls[j]>rs[i-1]+1+m-1) j--;
			if(k>ca2(i,j,rs[i-1]+1)) continue;
			for(k-=pr[j]-pr[i];j<n&&pr[j+1]-pr[j]<=k;j++) 
				k-=pr[j+1]-pr[j];
			ans=rs[j]+k-m+1;
		}
		cout<<(ans?ans:-1)<<'\n';
	}
	return 0;
}


