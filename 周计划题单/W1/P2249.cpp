#include <iostream>
#include <map>
using namespace std;
constexpr int N=1e6+2;
int n,m,a[N];
map<int,int> M;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=n;i;i--) M[a[i]]=i;
	for(int i=1,q;i<=m;i++) {
		cin>>q;
		if(M.find(q)!=M.end()) cout<<M[q]<<' ';
		else cout<<"-1 ";
	}
	return 0;
}
