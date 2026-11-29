#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
constexpr int N=2e5+3;
int mx,mn,e1,e2,n,T,p1,p2;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		cin>>e1;
		mx=mn=e1,p1=p2=1,e2=-1e9;
		for(int i=2,t;i<n;i++) {
			cin>>t;
			if(mx<t) p1=i,mx=t;
			if(mn>t) p2=i,mn=t;
		}
		if(n==1) {
			cout<<"1\n";
			continue;
		}
		cin>>e2;
		if(mx<e2) p1=n,mx=e2;
		if(mn>e2) p2=n,mn=e2;
		if(e1<e2) swap(e1,e2);
		if(n==2||(mx==e1&&mn==e2)) cout<<"2\n";
		else if(n==3||mx==e1||mn==e2) cout<<"3\n";
		else cout<<"4\n";
	}
	return 0;
}
