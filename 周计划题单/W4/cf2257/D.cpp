#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
const int V=1e7+2,N=3e5+2,LOGN=24;
int T,q,n;
ll S,s[V],fc[V];
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>S>>q;
		n=0;
		for(ll i=1;i*i<=S;i++) {
			if(S%i) continue;
			fc[++n]=i;
			if(i*i!=S) fc[++n]=S/i;
		}
		sort(fc+1,fc+n+1);
//		for(int i=1;i<=n;i++) cout<<fc[i]<<'\n';
		s[n]=0;
		for(int i=n-1;~i;i--) 
			s[i]=s[i+1]+S/fc[i+1]*(fc[i+1]-fc[i]);
		for(ll i=1,x,y,t,o;i<=q;i++) {
			cin>>x>>y;
			t=lower_bound(fc+1,fc+n+1,x)-fc;
			if(t<=n&&y<=S/fc[t]) {
				cout<<x*y<<'\n';
				continue;
			}
			o=s[0];
			if(x<S) {
				t=upper_bound(fc+1,fc+n+1,x)-fc;
				o-=s[t]+S/fc[t]*(fc[t]-x);
			} 
			if(y<S) {
				t=upper_bound(fc+1,fc+n+1,y)-fc;
				o-=s[t]+S/fc[t]*(fc[t]-y);
			} 
			cout<<o<<'\n';
		}
	}
	return 0;
}
