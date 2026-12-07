#include <iostream>
#include <queue>
#define ll long long 
using namespace std;
constexpr int N=2e5+2;
int n,ans,a[N];
ll hp;
priority_queue<int,vector<int>,greater<int>> pq;
int main() {
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) {
		hp+=a[i],ans++;
		if(a[i]<0) pq.push(a[i]);
		if(hp<0) {
			hp-=pq.top(),ans--;
			pq.pop();
		}
	}
	cout<<ans<<'\n';
	return 0;
}
