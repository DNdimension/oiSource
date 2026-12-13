#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
const int N=1e3+2;
int T,n,dp[N][N],c[N][N],mx,my;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		mx=my=0;
		for(int i=1,x,y;i<=n;i++) {
			cin>>x>>y;
			c[x][y]++;
			mx=max(mx,x);
			my=max(my,y);
		}
		for(int i=1;i<=mx;i++)
			for(int j=1;j<=my;j++) {
				dp[i][j]=max(dp[i][j],dp[i][j-1]);
				dp[i][j]=max(dp[i][j],dp[i-1][j]);
				dp[i][j]+=c[i][j];
			}
		cout<<dp[mx][my]<<'\n';
		for(int i=1;i<=mx;i++) 
			for(int j=1;j<=my;j++)
				dp[i][j]=c[i][j]=0;
	}
	return 0;
}
