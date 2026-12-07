#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
constexpr int N=2e5+2;
struct P {int a,i;} p[N];
int T,n,pos;
ll pre[N];
bool CMPa(P p1,P p2) {return p1.a<p2.a;}
bool CMPi(P p1,P p2) {return p1.i<p2.i;}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		for(int i=1,x;i<=n;i++) {
			cin>>x;
			p[i]={x,i};
		}
		sort(p+1,p+n+1,CMPa);
		for(int i=1;i<=n;i++) pre[i]=pre[i-1]+p[i].a;
		for(pos=n-1;pos;pos--) 
			if(pre[pos]<1LL*p[pos+1].a) break;
		sort(p+pos+1,p+n+1,CMPi);
		cout<<n-pos<<'\n';
		for(int i=pos+1;i<=n;i++) cout<<p[i].i<<" \n"[i==n];
	}
	return 0;
}
