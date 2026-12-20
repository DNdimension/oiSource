#include <iostream>
using namespace std;
int T,n,x,l,r,tot;
long long s;
char ch;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n>>x>>s;
		l=r=tot=0;
		for(int i=1;i<=n;i++) {
			cin>>ch;
			if(ch=='E'&&tot<s*r) {
				tot++;
				if(tot>s*l) l++;
			}
			if(ch=='I'&&l<x) r=min(r+1,x),l++,tot++;
			if(ch=='A'&&tot<s*x) {
				tot++, r=min(r+1,x);
				if(tot>s*l) l++;
			}
		}
		cout<<tot<<'\n';
	}
	return 0;
}
