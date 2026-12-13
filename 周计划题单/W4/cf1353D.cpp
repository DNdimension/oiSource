#include <iostream>
#include <queue>
using namespace std;
constexpr int N=2e5+2;
struct ITV{
	int l,r;
};
struct CMP {
	bool operator()(ITV a,ITV b) {
		if(a.r-a.l==b.r-b.l) return a.l>b.l;
		return a.r-a.l<b.r-b.l;
	}
};
int T,n,a[N];
priority_queue<ITV,vector<ITV>,CMP> Q;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		Q.push({1,n});
		for(int l,r,m,i=1;!Q.empty();i++) {
			l=Q.top().l,r=Q.top().r;
			Q.pop();
			m=(l+r)/2;
			a[m]=i;
			if(m>l) Q.push({l,m-1});
			if(m<r) Q.push({m+1,r});
		}
		for(int i=1;i<=n;i++) cout<<a[i]<<" \n"[i==n];
	}
	return 0;
}
