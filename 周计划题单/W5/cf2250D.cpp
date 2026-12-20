#include <iostream>
#include <algorithm>
#define ll long long
using namespace std;
const int N=1e6+2;
const ll MOD=998244353;
ll inv(ll a,ll ret=1) {
	for(int n=MOD-2;n;) {
		if(n&1) n--,ret=ret*a%MOD;
		else n>>=1,a=a*a%MOD;
	}
	return ret;
}
int T,n,usd,x,g,v[N],c[N];
ll ans,jc[N];
bool f[N];
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	jc[0]=1;
	for(ll i=1;i<N;i++) jc[i]=jc[i-1]*i%MOD;
	cin>>T;
	while(T--) {
		cin>>n;
		g=2,x=usd=0,ans=1;
		for(int i=1;i<=n;i++) f[i]=c[i]=0;
		for(int i=1;i<n;i++) cin>>v[i];
		
		for(int i=1;i<n;i++) 
			if(v[x]<v[i]) x=i;
		for(int i=1;i<x;i++) 
			if(v[i]>v[i+1]) g=0;
		for(int i=x+1;g&&i<n;i++) 
			if(v[i-1]<v[i]) g=0;
		
		for(int i=1,j=1;g&&i<n;i=j) {
			if(v[i]==n||f[v[i]]) g=0;
			while(j<n&&v[j]==v[i]) j++;
			f[v[i]]=1;
		}
		
		for(int i=1;i<n;i++) c[v[i]]++;
		for(int i=1,tot;i<=n;i++) {
			if(!c[i]) continue;
			tot=i-usd-1;
			if(tot<c[i]-1) {
				g=0;
				break;
			}
			ans=ans*jc[tot]%MOD*inv(jc[tot+1-c[i]])%MOD;
			usd+=c[i];
		}
		cout<<ans*g%MOD<<'\n';
	}
	return 0;
}
