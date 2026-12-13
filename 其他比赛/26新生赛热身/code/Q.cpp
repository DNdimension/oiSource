#include <iostream>
#define ll long long 
using namespace std;
constexpr int N=1e6+3;
int n,a[N],df[N<<1];
ll ans,n0,s1[N<<1],s2[N<<1];
bool f2;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>n0;
	for(int i=1,x,lst=-1;i<=n0;i++) {
		cin>>x;
		if(x==lst) continue;
		lst=a[++n]=x;
	}
//	for(int i=1;i<=n;i++) cout<<a[i]<<" \n"[i==n];
	for(int i=1;i<2*n;i++) {
		df[i]=a[i%n+1]-a[(i-1)%n+1];
		s2[i]=s2[i-1],s1[i]=s1[i-1];
		if(df[i]<0) s2[i]+=df[i],f2=1;
		else s1[i]+=df[i];
	}
	ans=1e18;
	for(int i=1;i<=n;i++) {
		if(s2[i+n-1]-s2[i-1]+s1[i+n-1]-s1[i-1]) continue;
		ans=min(ans,s1[i+n-1]-s1[i-1]);
	}
	if(ans==1e18) ans=a[1];
	for(int i=1;i<=n;i++) ans=max(ans,1LL*a[i]);
	cout<<ans<<'\n';
	return 0;
}
