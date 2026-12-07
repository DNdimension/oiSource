#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
constexpr int N=1e5+2;
int T,n,p,a[N];
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		p=0;
		cin>>n;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=n;i;i--) p=a[i]*2-p;
		cout<<p/2<<'\n';
	}
	return 0;
}
