#include <iostream>
using namespace std;
const int N=2e5+2; 
int n,a[N],b[N];
bool f=1,g=1;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>b[i];
	for(int i=1,j=1;f&&j<=n;) {
		if(b[j]==a[i]) j++;
		else i++;
		if(i>n) f=0;
	}
	if(f) cout<<"Yes";
	else cout<<"No";
	return 0;
	
} 
