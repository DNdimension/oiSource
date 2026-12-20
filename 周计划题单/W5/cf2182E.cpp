#include <iostream>
#include <algorithm>
#include <queue>
#include <vector>
#define ll long long 
using namespace std;
const int N=2e5+2;
int n,T,m,ans,a[N];
ll k;
bool f[N];
struct P {
	int x,z,i;
} p[N];
struct CMP {
	bool operator()(const P a,const P b) const {
		return a.z<b.z;
	}
};
bool CMPx(P a,P b) {return a.x<b.x;}
bool CMPz(P a,P b) {return a.z<b.z;}
priority_queue<P,vector<P>,CMP> Q;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n>>m>>k;
		ans=0;
		for(int i=1;i<=m;i++) cin>>a[i];
		sort(a+1,a+m+1);
		for(int i=1,x,y,z;i<=n;i++) {
			cin>>x>>y>>z;
			k-=y, z-=y, f[i]=0;
			p[i]={x,z,i};
		}
		while(!Q.empty()) Q.pop();
		sort(p+1,p+n+1,CMPx);
		for(int i=1,j=1;j<=m;j++) {
			for(;i<=n&&p[i].x<=a[j];i++) Q.push(p[i]);
			if(Q.empty()) continue;
			f[Q.top().i]=1, ans++;
			Q.pop();
		}
		sort(p+1,p+n+1,CMPz);
		for(int i=1,j;i<=n;i++) {
			j=p[i].i;
			if(f[j]||k<p[i].z) continue;
			ans++,k-=p[i].z;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
