#include <iostream>
#include <algorithm>
using namespace std;
constexpr int N=2e5+2;
int T,n;
struct P {
	int x,y,i;
} p[N];
bool CMPx(P a,P b) {return a.x<b.x;}
bool CMPy(P a,P b) {return a.y<b.y;}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n;
		for(int i=1,x,y;i<=n;i++) {
			cin>>x>>y;
			p[i]={x,y,i};
		}
		sort(p+1,p+n+1,CMPx);
		sort(p+1,p+n/2+1,CMPy);
		sort(p+n/2+1,p+n+1,CMPy);
		for(int i=1;i<=n/2;i++) 
			cout<<p[i].i<<' '<<p[n+1-i].i<<'\n';
	}
	return 0;
}
