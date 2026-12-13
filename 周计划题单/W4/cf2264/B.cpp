#include <iostream>
#include <algorithm>
#include <queue>
#define ll long long 
using namespace std;
const int N=2e5+2;
int T,n;
ll m,sum,ans;
priority_queue<ll,vector<ll>,less<ll>> Q;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n>>m;
		sum=0,ans=-1e18;
		while(!Q.empty()) Q.pop();
		for(int i=1,x;i<m;i++) {
			cin>>x;
			sum+=x,Q.push(x);
		}
		for(int i=m,x;i<=n;i++) {
			cin>>x;
			ans=max(ans,m*x-sum);
			if(Q.empty()||x>=Q.top()) continue;
			sum-=Q.top();
			Q.push(x);
			Q.pop();
			sum+=x;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
