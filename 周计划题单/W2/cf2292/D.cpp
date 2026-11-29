#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
constexpr int N=2e5+2;
int T,n;
ll s1,s2,a[N];
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1,x;i<=n;i++) {
			cin>>x;
			a[i]-=x;
		}
		s1=s2=0;
		for(ll i=n,x,y;i;i--) {
			x=max(s1+a[i],s2);
			y=min(s2-a[i],s1);
			s1=x,s2=y;
		}
		if(s1>0) cout<<"Sunny\n";
		else if(s1<0) cout<<"Aubrey\n";
		else cout<<"Draw\n";
	}
	return 0;
}
