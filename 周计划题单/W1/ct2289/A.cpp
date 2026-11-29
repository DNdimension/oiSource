#include <iostream>
#define ll long long 
using namespace std;
int T;
ll x;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>x;
		if(x&1LL||(x/2LL)&1^1) cout<<"Yes\n";
		else cout<<"No\n";
	}
	return 0;
}
