#include <iostream>
#define ll long long 
using namespace std;
const int N=1e5+2;
int T,n;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		if(n<3) cout<<n<<'\n';
		else {
			if(n%4==0) cout<<1<<'\n';
			if(n%4==1) cout<<2<<'\n';
			if(n%4==2) cout<<2<<'\n';
			if(n%4==3) cout<<0<<'\n';
		}
	}
	return 0;
}
