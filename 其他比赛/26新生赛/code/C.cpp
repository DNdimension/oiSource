#include <iostream>
using namespace std;
const int N=1e3+2; 
int n,k,c;
bool f[N][N];
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>n>>k;
	if(n&1) f[n][n]=1;
	cout<<n+2*k<<'\n';
	for(int i=1;i<=n;i+=2) {
		f[i][i]=f[i+1][i+1]=1;
		if(k-->0) f[i][i+1]=f[i+1][i]=1;
	}
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) {
			cout<<f[i][j];
		}
		cout<<'\n';
	}
	return 0;
	
} 
