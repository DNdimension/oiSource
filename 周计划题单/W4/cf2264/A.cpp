#include <iostream>
#include <algorithm>
#include <stack>
using namespace std;
const int N=102;
int T,n,a[N];
bool f[N],k;
stack<int> S;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		while(!S.empty()) S.pop();
		k=1;
		for(int i=1;i<=n;i++) 
			cin>>a[i],f[i]=a[i]==i;
		for(int i=1;i<=n;i++)
			if(!f[i]) S.push(a[i]);
		for(int i=1;i<=n;i++) {
			if(!f[i]) {
				a[i]=S.top();
				S.pop();
			}
			if(a[i]!=i) k=0;
		}
		if(k) cout<<"YES\n";
		else cout<<"NO\n";
	}
	return 0;
}
