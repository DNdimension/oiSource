#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
constexpr int N=1e6+2;
int n,b[N],c1[N],c2[N];
ll ans;
struct Num {
	int v,i;
} a[N];
bool CMPv(Num n1,Num n2) {return n1.v<n2.v;}
bool CMPi(Num n1,Num n2) {return n1.i<n2.i;}
void solve(int l,int r) {
	if(l==r) return;
	int mid=l+(r-l)/2;
	solve(l,mid),solve(mid+1,r);
	int i,j,k;
	for(k=i=l,j=mid+1;i<=mid&&j<=r;) {
		if(a[i].v<a[j].v) {
			c1[a[i].v]+=j-mid-1;
			b[k++]=a[i++].v;
		} else {
			c2[a[j].v]+=mid-i+1;
			b[k++]=a[j++].v;
		}
	}
	while(j<=r) b[k++]=a[j++].v;
	while(i<=mid) {
		c1[a[i].v]+=r-mid;
		b[k++]=a[i++].v;
	}
	for(int i=l;i<=r;i++) a[i].v=b[i];
}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>n;
	for(int i=1,x;i<=n;i++) {
		cin>>x;
		a[i]={x,i};
	}
	sort(a+1,a+n+1,CMPv);
	for(int i=1;i<=n;i++) a[i].v=i;
	sort(a+1,a+n+1,CMPi);
	solve(1,n);
	for(int i=1;i<=n;i++) ans+=1LL*c1[a[i].v]*c2[a[i].v];
	cout<<ans<<'\n';
	return 0;
}
