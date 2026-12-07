#include <iostream>
using namespace std;
constexpr int N=1e5+2,V=128;
int T,ans,n,c[V],a[N];
bool f[V];
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		for(int j=0;j<V;j++) 
			f[j]=0,c[j]=1e9;
		
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) 
			for(int j=1;j<V;j++) {
				if((a[i]&j)==j) c[j]=f[j]=1;
			}
		
		for(int j=1;j<V;j++) 
			for(int m=0;m<j;m++)
				if(f[(j&m)^j]) c[j]=min(c[j],c[m]+1);
		ans=n;
		for(int d=(1<<6),p,q,s,t;d;d>>=1) {
			p=q=s=t=0;
			for(int i=1;i<=n;i++) {
				if(a[i]&d) p|=a[i],s++;
				else q|=a[i],t++;
			}
				
			if(!t||!s) continue;
			if(p<q) s+=c[(~p)&q&V-1-(d-1)],p|=V-1-(d-1);
			if(p<=q) continue;
			ans=min(ans,s);
		}
		cout<<n-ans<<'\n';
	}
	return 0;
}
