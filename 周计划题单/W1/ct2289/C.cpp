#include <iostream>
#include <stack>
#define ll long long 
using namespace std;
constexpr int N=2e5+3;
int T,n,a[N],l[N],r[N];
ll ans;
stack<int> S;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		ans=0;
		cin>>n;
		for(int i=1;i<=n;i++) cin>>a[i];
		
		a[0]=-1,S.push(0);
		for(int i=1;i<=n;i++) {
			while(a[S.top()]>a[i]) S.pop();
			l[i]=S.top();
			S.push(i);
		}
		while(!S.empty()) S.pop();
		
		a[n+1]=-1,S.push(n+1);
		for(int i=n;i;i--) {
			while(a[S.top()]>a[i]) S.pop();
			r[i]=S.top();
			S.push(i);
		}
		while(!S.empty()) S.pop();
		
		for(int i=1;i<=n;i++) {
			if(l[i]+1==r[i]-1) ans++;
			else if(i==l[i]+1||i==r[i]-1) ans+=r[i]-l[i]-1;
			else ans+=2;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
