#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
const int N=2e5+2;
int T,n;
ll ans;
struct Num {
	int v,i;
} a[N];
bool CMP(Num a,Num b) {return a.v<b.v;}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		for(int i=1;i<=n;i++) 
			cin>>a[i].v, a[i].i=i;
		sort(a+1,a+n+1,CMP);
		ans=0;
		for(int i=n,lst=1;i;i--) {
			ans+=abs(lst-a[i].i);
			lst=a[i].i;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
