#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
constexpr int N=2e5+2;
int T,n,l,r,ans;
int ck(int v,int s=0) {
	for(int i=1;i<=v&&s<n;i++) s+=v/i*i;
	return s-n;
}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		l=1,r=n;
		for(int mid;l+1<r;) {
			mid=l+(r-l)/2;
			if(ck(mid)>=0) r=mid;
			else l=mid+1;
		}
		if(l==r) ans=l;
		else if(ck(l)>=0) ans=l;
		else ans=r;
		cout<<ans<<'\n';
		for(int i=ans,j=1,s=1;i&&s<=n;i--) {
			for(int l=1;l<=ans/i&&s<=n;l++,j++) {
				for(int k=1;k<=i&&s<=n;k++,s++) cout<<j<<' ';
			} 
		}
		cout<<'\n';
	}
	return 0;
}
