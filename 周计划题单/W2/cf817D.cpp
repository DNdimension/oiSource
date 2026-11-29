#include <iostream>
#include <stack>
#define ll long long 
using namespace std;
constexpr int N=1e6+3;
int n,a[N],l[N],r[N];
ll ans;
stack<int> S;
int main() {
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	while(!S.empty()) S.pop();
	a[0]=1e9,S.push(0);
	for(int i=1;i<=n;i++) {
		while(a[S.top()]<=a[i]) S.pop();
		l[i]=S.top();
		S.push(i);
	}
	while(!S.empty()) S.pop();
	a[n+1]=1e9,S.push(n+1);
	for(int i=n;i;i--) {
		while(a[S.top()]<a[i]) S.pop();
		r[i]=S.top();
		S.push(i);
	}
	for(int i=1;i<=n;i++) ans+=1LL*(r[i]-i)*(i-l[i])*a[i];
	
//	cout<<ans<<'\n';
	
	while(!S.empty()) S.pop();
	a[0]=-1,S.push(0);
	for(int i=1;i<=n;i++) {
		while(a[S.top()]>=a[i]) S.pop();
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
	for(int i=1;i<=n;i++) ans-=1LL*(r[i]-i)*(i-l[i])*a[i];
//	for(int i=1;i<=n;i++) cout<<i<<' '<<l[i]<<' '<<r[i]<<'\n';
	cout<<ans<<'\n';
	return 0;
}
