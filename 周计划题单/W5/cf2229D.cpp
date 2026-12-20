#include <iostream>
#include <algorithm>
#include <stack>
using namespace std;
const int N=1e5+2;
int T,n,l,r,a[N],b[N];
bool c[N],d[N];
bool ck(int v,int df=0) {
	for(int i=1;i<=n;i++) {
		c[i]=a[i]>=v;
		d[i]=b[i]>=v;
		if(c[i]) df++;
		else df--;
		if(d[i]) df++;
		else df--;
	}
	for(int i=1,s;i<n;i++) {
		s=c[i]+c[i+1]+d[i]+d[i+1];
		if(!s) df+=2;
		if(s==1) c[i+1]=d[i+1]=0;
		if(s==2) 
			if(c[i+1]|d[i+1]) c[i+1]=1,d[i+1]=0;
	}
		
	return df>0;
}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		l=1e9,r=0;
		for(int i=1;i<=n;i++) {
			cin>>a[i];
			l=min(l,a[i]);
			r=max(r,a[i]);
		}
		for(int i=1;i<=n;i++) {
			cin>>b[i];
			l=min(l,b[i]);
			r=max(r,b[i]);
		}
		for(int mid;l+1<r;) {
			mid=l+(r-l>>1);
			if(ck(mid)) l=mid;
			else r=mid-1;
//			cout<<l<<' '<<r<<'\n';
		}
		if(ck(r)) cout<<r<<'\n';
		else cout<<l<<'\n';
	}
	return 0;
}
