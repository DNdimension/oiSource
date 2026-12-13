#include <iostream>
#include <algorithm>
#include <map>
#define ll long long 
using namespace std;
const int N=2e5+2;
int T,n;
ll ans,cnt;
char ls,ch;
map<char,char> m1,m2;
int main() {
	m1['L']='R',m1['R']='L',m1['U']='D',m1['D']='U';
	m2['L']='L',m2['R']='R',m2['U']='U',m2['D']='D';
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		ans=0;
		cin>>ls, cnt=1;
		for(int i=2;i<=n;i++) {
			cin>>ch;
			if(ch==m1[ls]) ans+=cnt++;
			else if(ch==m2[ls]) cnt++;
			else cnt=1;
			ls=ch;
		} 
		cout<<ans<<'\n';
	}
	return 0;
}
