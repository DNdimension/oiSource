#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
const int N=2e5+2;
int T,n,ans;
string s;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n>>s;
		ans=0;
		for(int i=0,j=0;i<n+1;i=j) {
			while(j<n+1&&s[i]==s[j]) j++;
			if(i+1<j) ans++;
		}
		cout<<max(1,ans)<<'\n';
	}
	
	return 0;
}
