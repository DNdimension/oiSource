#include <iostream>
using namespace std;
constexpr int N=2e5+2;
int T,n,q,d0a[N],d0b[N],c[N];
bool a[N];
char ch;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n>>q;
		for(int i=1;i<=n;i++) {
			cin>>ch;
			a[i]=ch-'0';
			d0a[i]=d0b[i]=c[i]=0;
		}
		for(int i=1;i<=n;i++) {
			cin>>ch;
			if(ch-'0'==a[i]) c[i]++;
			else if(ch=='0') d0b[i]++;
			else d0a[i]++;
		}
		for(int i=1;i<=n;i++) {
			c[i]+=c[i-1];
			d0a[i]+=d0a[i-1];
			d0b[i]+=d0b[i-1];
		}
		for(int i=1,l,r,dt;i<=q;i++) {
			cin>>l>>r;
			dt=d0a[r]-d0a[l-1];
			dt-=d0b[r]-d0b[l-1];
			if(abs(dt)<=c[r]-c[l-1]) cout<<"YES\n";
			else cout<<"NO\n";
		}
		
	}
	return 0;
}
