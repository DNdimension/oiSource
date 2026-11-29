#include <iostream>
using namespace std;
constexpr int N=1e4+2;
int dp[N][N/20+2],T;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	for(int i=1;i<N;i++) {
//		dp[i][1]=dp[i-1][1]+1;
		for(int j=N/20-1;j;j--) dp[i][j]=min(dp[i][j+1]+1,dp[max(0,i-j)][max(1,j-1)]+1);
	}
	cin>>T;
	for(int i=1,q;i<=T;i++) {
		cin>>q;
		cout<<dp[q][1]<<'\n';
	}
	return 0;
}
