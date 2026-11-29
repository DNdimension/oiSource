#include <iostream>
#define ll long long 
using namespace std;
constexpr int N=5e6+2;
int n,p;
ll a[N],mn;
int main() {
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=n;i;i--) a[i]-=a[i-1];
	for(int i=1,x,y,z;i<=p;i++) {
		cin>>x>>y>>z;
		a[x]+=z,a[y+1]-=z;
	}
	mn=1e9;
	for(int i=1;i<=n;i++) {
		a[i]+=a[i-1];
		mn=min(mn,a[i]);
	}
	cout<<mn<<'\n';
	return 0;
}
