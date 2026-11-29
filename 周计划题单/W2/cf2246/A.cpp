#include <iostream>
#define ll long long 
using namespace std;
constexpr int N=1e5+2;
int T,n;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		for(int i=n;i;i--) cout<<i<<" \n"[i==1];
		
	}
	return 0;
}
