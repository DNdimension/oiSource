#include <iostream>
using namespace std;
constexpr int N=2e5+1,LOGN=20,V=1e6+2;
int T,n,a[N],b[N],lg[V],f[N][LOGN];
int gcd(int a,int b) {
	if(b>a) swap(a,b);
	for(;b;swap(a,b)) a%=b;
	return a;
}
bool ck(int s) {
	for(int i=0;i<n;i++) b[i]=a[i];
	for(int t=s;t;t-=1<<lg[t]) 
		for(int i=0;i<n;i++) 
			b[i]=gcd(b[i],f[(i+s-t)%n][lg[t]]);
	for(int i=0;i<n;i++) 
		if(b[i]!=b[(i+1)%n]) return 0;
	return 1;
}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	for(int i=2;i<V;i++) lg[i]=lg[i>>1]+1;
	cin>>T;
	while(T--) {
		cin>>n;
		for(int i=0;i<n;i++) cin>>a[i];
		for(int i=0;i<n;i++) f[i][0]=gcd(a[i],a[(i+1)%n]);
		for(int j=1;j<=lg[n];j++) 
			for(int i=0;i<n;i++) 
				f[i][j]=gcd(f[i][j-1],f[(i+(1<<j-1))%n][j-1]);
		int l=0,r=n;
		for(int mid;l<r;) {
			mid=l+(r-l)/2;
			if(ck(mid)) r=mid;
			else l=mid+1;
		}
		cout<<l<<'\n';
	}
	return 0;
}
