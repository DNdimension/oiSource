#include <iostream>
using namespace std;
constexpr int N=51,V=103;
char ch;
int x,y,n,T,mx;
bool f[N][V][V];
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>x>>y>>n;
		for(int i=0;i<N;i++) {
			for(int j=0;j<V;j++) {
				for(int k=0;k<V;k++) f[i][j][k]=0;
			}
		}
		f[0][x][y]=1;
		mx=x+y;
		for(int i=1;i<=n;i++) {
			cin>>ch;
			for(int j=0;j<V-1;j++) {
				for(int k=0;k<V-1;k++) {
					if(ch=='-') f[i][j][k]|=f[i-1][j+1][k];
					if(j&&ch=='-') f[i][j][k]|=f[i-1][j-1][k+1];
					if(k>1&&ch=='+') f[i][j][k]|=f[i-1][j][k-1];
					if(k==1&&ch=='+') f[i][j][k]|=f[i-1][j+1][0];
					if(f[i][j][k]) mx=max(mx,j+k);
				}
			}
		}
		cout<<mx<<'\n';
	}
	return 0;
}
