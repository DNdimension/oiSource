#include <iostream>
#include <queue>
using namespace std;
constexpr int N=53;
int T,n,m,cnt,tot,dx[]={1,0,-1,0},dy[]={0,1,0,-1};
char mp[N][N];
bool vis[N][N];
struct Node {int i,j;};
queue<Node> Q;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n>>m;
		cnt=tot=0;
		for(int i=1;i<=n;i++) {
			for(int j=1;j<=m;j++) {
				cin>>mp[i][j];
				if(mp[i][j]=='G') tot++;
			}
		}
		
		for(int i=1;i<=n;i++) vis[i][m+1]=vis[i][0]=1;
		for(int j=1;j<=m;j++) vis[n+1][j]=vis[0][j]=1;
		
		for(int i=1;i<=n;i++) 
			for(int j=1;j<=m;j++) 
				if(mp[i][j]=='B')  
					for(int k=0;k<4;k++) 
						if(mp[i+dy[k]][j+dx[k]]!='B')
							mp[i+dy[k]][j+dx[k]]='#';
		
		for(int i=1;i<=n;i++)
			for(int j=1;j<=m;j++)
				vis[i][j]=mp[i][j]=='#';
		
		if(!vis[n][m]) Q.push({n,m});
		for(int i,j;!Q.empty();Q.pop()) {
			i=Q.front().i,j=Q.front().j;
			cnt+=mp[i][j]=='G';
			for(int k=0,i1,j1;k<4;k++) {
				i1=i+dy[k],j1=j+dx[k];
				if(vis[i1][j1]) continue;
				vis[i1][j1]=1,Q.push({i1,j1});
			}
		}
		
		//cout<<tot<<' '<<cnt<<'\n';
		if(cnt==tot) cout<<"Yes\n";
		else cout<<"No\n";
	}
	return 0;
}
