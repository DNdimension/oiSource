#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
constexpr int N=202;
int R,G,B;
ll ans,r[N],g[N],b[N],dp[N][N][N];
bool CMP(int a,int b) {return a>b;}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>R>>G>>B;
	for(int i=1;i<=R;i++) cin>>r[i];
	for(int i=1;i<=G;i++) cin>>g[i];
	for(int i=1;i<=B;i++) cin>>b[i];
	sort(r+1,r+R+1,CMP);
	sort(g+1,g+G+1,CMP);
	sort(b+1,b+B+1,CMP);
	for(int i=0;i<=R;i++) {
		for(int j=0;j<=G;j++) {
			for(int k=0;k<=B;k++) {
				if(i&&j) dp[i][j][k]=max(dp[i][j][k],dp[i-1][j-1][k]+r[i]*g[j]);
				if(i&&k) dp[i][j][k]=max(dp[i][j][k],dp[i-1][j][k-1]+r[i]*b[k]);
				if(j&&k) dp[i][j][k]=max(dp[i][j][k],dp[i][j-1][k-1]+g[j]*b[k]);
				ans=max(ans,dp[i][j][k]);
			}
		}
	}
	cout<<ans<<'\n';
	return 0;
}
