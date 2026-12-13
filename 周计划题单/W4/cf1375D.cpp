#include <iostream>
using namespace std;
constexpr int N=1e3+3;
int T,n,tot,a[N],c[N],ans[N<<1];
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		tot=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=0;i<=n+1;i++) c[i]=0;
		for(int i=1;i<=n;i++) c[a[i]]++;
		for(int st=1,t,mn;st<=n;) {
//			cout<<st<<'\n';
			if(a[st]==st-1) {
				st++;
				continue;
			}
			for(t=0;c[t];) t++;
			if(t<n) {
				ans[++tot]=t+1;
				c[a[t+1]]--,c[t]++;
				a[t+1]=t;
				continue;
			} 
			for(t=st+1;t<=n&&a[t]!=st-1;) t++;
			ans[++tot]=t;
			c[a[t]]--,c[n]++;
			a[t]=n;
		}
		cout<<tot<<'\n';
		for(int i=1;i<=tot;i++) cout<<ans[i]<<" ";
		cout<<'\n';
	}
	return 0;
}
