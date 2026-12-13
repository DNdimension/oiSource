#include <iostream>
#include <stack>
using namespace std;
const int N=2e5+2;
int T,n,x;
bool f[N];
stack<int> S;
char ch;
int main() {
	cin>>T;
	while(T--) {
		cin>>n;
		while(!S.empty()) S.pop();
		for(int i=1;i<=n;i++) {
			f[i]=0;
			cin>>ch;
			if(ch=='1') S.push(i);
			if(ch=='2') {
				if(!S.empty()) {
					f[S.top()]=1;
					S.pop();
				} else f[i]=1;
			}
				
			if(ch=='3') f[i]=1;
		}
		x=0;
		for(int i=1;i<=n;i++) x+=!f[i];
		cout<<x<<'\n';
		for(int i=1;i<=n;i++)
			if(!f[i]) cout<<i<<' ';
		cout<<'\n';
	}
	return 0;
}
