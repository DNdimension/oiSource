#include <iostream>
#define ll long long 
using namespace std;
const int N=1e5+2;
int T,a,b,ans;
int gcd(int a,int b) {
	if(b>a) swap(a,b);
	for(;b;swap(a,b)) a%=b;
	return a;
}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>a>>b;
		if(a==b) {
			cout<<"-1\n";
			continue;
		}
		ans=max(a,b);
		for(int i=1;i*i<=a;i++) {
			if(a%i) continue;
			if(gcd(i,b)!=i) ans=min(ans,i);
			if(gcd(a/i,b)!=a/i) ans=min(ans,a/i);
		}
		for(int i=1;i*i<=b;i++) {
			if(b%i) continue;
			if(gcd(i,a)!=i) ans=min(ans,i);
			if(gcd(b/i,a)!=b/i) ans=min(ans,b/i);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
