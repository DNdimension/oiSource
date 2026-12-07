#include <iostream>
using namespace std;
constexpr int N=1e6+3;
int f[N];
string s;
int n,m,ans,up,a[N][8];
int c[8]={0,1,1,2,1,2,2,3};
int r[8]={2,3,0,1,6,7,4,5};
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>n>>m;
	if(n>3&&m>3) {
		for(int i=1;i<=n*m;i++) cin>>s[0];
		cout<<"-1";
		return 0;
	} 
	for(int i=0;i<n;i++) {
		cin>>s;
		for(int j=0,k;j<m;j++) {
			k=s[j]-'0';
			if(m<n) f[i]|=k*(1<<j);
			else f[j]|=k*(1<<i);
		}
	}
	if(m<n) swap(m,n);
	if(n==1) cout<<0;
	else {
		if(n==3) up=7;
		else up=3;
		for(int j=0;j<=up;j++) a[0][j]=c[j^f[0]];
		for(int i=1;i<m;i++) {
			for(int j=0;j<=up;j++) {
				a[i][j]=c[j^f[i]]+min(a[i-1][r[j]],a[i-1][up^r[j]]);
			}
		}
		ans=1e9;
		for(int j=0;j<=up;j++) ans=min(ans,a[m-1][j]);
//		for(int j=0;j<=up;j++) cout<<j<<' '<<a[3][j]<<'\n';
		cout<<ans;
	} 
	return 0;
}
