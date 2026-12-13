#include <iostream>
using namespace std;
const int N=2e5+3;
int T,n,b[N],df[N];
bool f,g[N];
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		for(int i=1;i<=n;i++) cin>>b[i];
		for(int i=1;i<=n;i++) df[i]=0;
		f=1;
		for(int i=1;i<=n;i++) {
			if(b[i]>0) {
				if(i-b[i]<1&&i+b[i]>n) {
					f=0;
					break;
				}
				if(i-b[i]+1>=1) df[i+1-b[i]]--;
				else df[1]--;
				if(i+b[i]-1<=n) df[i+b[i]]++;
			}
		}
		for(int i=2;i<=n;i++) df[i]+=df[i-1];
		for(int i=1;i<=n;i++) df[i]=min(0,df[i]);
		for(int i=1;f&&i<=n;i++) {
			if(b[i]==-1||(!b[i]&&!df[i])) continue;
			if(i-b[i]>=1) 
				if(!df[i-b[i]]) continue;
			if(i+b[i]<=n)
				if(!df[i+b[i]]) continue;
			f=0;
		}
//		for(int i=1;i<=n;i++) cout<<df[i]<<" \n"[i==n];
		if(!f) cout<<"-1";
		else for(int i=1;i<=n;i++)
			cout<<(!df[i]&&b[i]<=0);
		cout<<'\n';
	}
	return 0;
}
