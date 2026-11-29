#include <iostream>
#define ll long long 
using namespace std;
constexpr int N=1e5+4;
int n,qc,t1,ns[N],l[N],r[N];
ll ans,a[N];
int main() {
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	a[0]=1e9+1,t1=1,ns[1]=0;
	for(int i=1;i<=n;i++) {
		while(a[ns[t1]]<a[i]) t1--;
		l[i]=ns[t1];
		ns[++t1]=i;
		if(t1>2) ans=max(ans,a[ns[t1]]^a[ns[t1-1]]);
	}
	a[n+1]=1e9+1,t1=1,ns[1]=n+1;
	for(int i=n;i;i--) {
		while(a[ns[t1]]<a[i]) t1--;
		r[i]=ns[t1];
		ns[++t1]=i;
		if(t1>2) ans=max(ans,a[ns[t1]]^a[ns[t1-1]]);
	}
	cout<<ans<<'\n';
	return 0;
}
