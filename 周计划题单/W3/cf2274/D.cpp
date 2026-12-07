#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
constexpr int N=2e5+2;
int T,n,p,x,y,tot,out[N];
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		x=y=tot=0;
		for(p=2*n;p>=2;p-=2,x++) out[++tot]=p;
		for(p=2*n-2+x%3;p>=2;p-=2,y++) out[++tot]=p;
		for(p=2*n-2+(x+y+1)%3;p>=2;p-=2) out[++tot]=p;
		cout<<tot<<'\n';
		for(int i=1;i<=tot;i++) cout<<out[i]<<" \n"[i==tot];
	}
	return 0;
}
