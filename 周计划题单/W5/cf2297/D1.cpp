#include <iostream>
#define ll long long 
using namespace std;
const int N=1e5+2;
int T,n;
ll m,s;
ll gcd(ll a,ll b) {
	if(a<b) swap(a,b);
	for(;b;swap(a,b)) a%=b;
	return a;
}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n>>m;
		s=0;
		for(int i=1,x;i<=n;i++) {
			cin>>x;
			s+=x;
		}
		if(n==1) {
			cout<<s<<'\n';
			continue;
		}
		s+=((m-1)*n-s)/gcd(n-1,m)*gcd(n-1,m);
		cout<<s<<'\n';
		
	}
	return 0;
}
