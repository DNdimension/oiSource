#include <iostream>
#include <algorithm>
using namespace std;
constexpr int N=1e5+2;
int T,n,m,ans,cnt,a[N],mul[N];
void ins(int v) {
	for(int i=1;i*i<=v;i++) {
		if(v%i) continue;
		if(i<=m) if(!mul[i]++) cnt--;
		if(v/i<=m) if(!mul[v/i]++) cnt--;
	}
}
void del(int v) {
	for(int i=1;i*i<=v;i++) {
		if(v%i) continue;
		if(i<=m) if(!--mul[i]) cnt++;
		if(v/i<=m) if(!--mul[v/i]) cnt++;
	}
}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n>>m;
		cnt=m,ans=1e9;
		for(int i=1;i<=m;i++) mul[i]=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		for(int r=n,l=n;l;l--) {
			ins(a[l]);
			while(l<=r&&!cnt) {
				ans=min(ans,a[r]-a[l]);
				del(a[r--]);
			}
		}
		if(ans==1e9) ans=-1;
		cout<<ans<<"\n";
	}
	
	return 0;
}
