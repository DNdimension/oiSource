#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
constexpr int M=2e3+3;
int T,n,m;
ll d,s1,s2,p2,p[M],r[M];
bool f;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		f=0;
		cin>>n>>m>>d;
		for(int i=1;i<=m;i++) cin>>p[i]>>r[i];
		for(int i=1;i<=m;i++) r[i]+=r[i-1];
		for(int i=1,t;!f&&i<=m;i++) {
			for(int j=1;!f&&j<=m;j++) {
				p2=p[i]+p[j]+1;
				s1=d*(p2-1)+r[i]+r[j];
				s2=d*p2;
				if(p2>n) s2+=r[m],p2-=n;
				if(p2>n) s2+=r[m],p2-=n;
				t=upper_bound(p+1,p+m+1,p2)-p;
				s2+=r[t-1];
				if(s1>s2) f=1;
			}
		}
		if(f) cout<<"YES\n";
		else cout<<"NO\n";
	}
	return 0;
}
