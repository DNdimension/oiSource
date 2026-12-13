#include <iostream>
#define ll long long 
using namespace std;
int T,n,c1,c2,c3;
string s;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		c1=c2=c3=0;
		cin>>n;
		for(int i=1,x;i<=n;i++) {
			cin>>x;
			if(x&1) c1++;
			else {
				x/=2;
				if(x&1) c2++;
				else c3++;
			}
		}
		c1=max(c1,c2);
		c1=max(c1,c3);
		cout<<c1<<'\n';
	}
	return 0;
}
