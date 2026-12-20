#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
const int N=2e5+2;
int T,n,k;
string s;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n>>k;
		if(k>n+1) cout<<"NO\n";
		else {
			cout<<"YES\n";
			cout<<n+1<<'\n'<<1<<' ';
			for(int i=1;i<=n;i++) 
				cout<<(1LL<<i)+(1LL<<i-1)<<" \n"[i==n];
		}
	}
	
	return 0;
}
