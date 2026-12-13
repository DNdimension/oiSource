#include <iostream>
#define ll long long 
using namespace std;
ll T,p,f,w1,w2,c1,c2,ans;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>p>>f>>c1>>c2>>w1>>w2;
		if(w1>w2) swap(w1,w2),swap(c1,c2);
		ans=0;
		for(ll x=0,u=min(c1,p/w1),y;x<=u;x++) {
			y=min(c1-x,f/w1);
			ans=max(ans,x+y+min(c2,(p-w1*x)/w2+(f-w1*y)/w2));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
