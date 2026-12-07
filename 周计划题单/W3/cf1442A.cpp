#include <iostream>
#define ll long long 
using namespace std;
constexpr int N=3e4+2;
int T,n;
ll a[N];
int main() {
	cin>>T;
	while(T--) {
		cin>>n;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=n;i;i--) a[i]-=a[i-1];
		for(int i=2;i<=n;i++) 
			if(a[i]<0) a[1]+=a[i];
		if(a[1]<0) cout<<"NO\n";
		else cout<<"YES\n";
	}
	return 0;
}
