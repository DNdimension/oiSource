#include <iostream>
using namespace std;
const int N=502;
int T,n,m,k,cnt,s[N][N];
bool f[N][N];
char ch;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n>>m>>k;
		cnt=1e9;
		for(int i=1;i<=n;i++) {
			for(int j=1;j<=m;j++) {
				cin>>ch;
				s[i][j]=(ch=='g');
				f[i][j]=(ch=='.');
			}
		}
		for(int i=1;i<=n;i++)
			for(int j=1;j<=m;j++) 
				s[i][j]+=s[i-1][j]+s[i][j-1]-s[i-1][j-1];
		
		for(int i=1,i1,i2,j1,j2;i<=n;i++) {
			for(int j=1;j<=m;j++) {
				if(!f[i][j]) continue;
				i1=max(0,i-k),j1=max(0,j-k);
				i2=min(n,i+k-1),j2=min(m,j+k-1);
				cnt=min(cnt,s[i2][j2]-s[i1][j2]-s[i2][j1]+s[i1][j1]);
			}
		}
		cout<<s[n][m]-cnt<<'\n';
	}
	return 0;
}
