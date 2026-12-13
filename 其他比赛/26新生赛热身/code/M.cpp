#include <iostream>
#define ll long long 
using namespace std;
constexpr int N=1e5+2;
int TT,T,n,c[N*3],cnt;
ll w,pre,suf,ans,a[N],b[N],a1[N],b1[N];
void op(ll a,ll a1) {
	pre+=max(0LL,a-(T++));
	if(a1>w) suf-=(a1+2-w),c[a1]--,cnt--;
} 
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>TT;
	while(TT--) {
		cin>>n;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>b[i];
		
		for(int i=1;i<=n;i++) 
			a1[i]=max(0LL,a[i]-(i-1)),b1[i]=max(0LL,b[i]-(2*n-i));
		
		pre=suf=0;
		for(int i=1;i<=n;i++) suf+=a1[i]+b1[i];	
		ans=suf,cnt=0;
		for(int i=1;i<N*3;i++) c[i]=0;
		for(int i=1;i<=n;i++) c[a1[i]]++,c[b1[i]]++;
		for(int i=1;i<N*3;i++) cnt+=c[i];
		
		T=0,w=2;
//		cout<<"=== "<<ans<<" ==="<<'\n';
		for(int i=1;i+1<=n;i+=2,w+=2) {
			op(a[i],a1[i]);
			op(b[i],b1[i]);
			op(b[i+1],b1[i+1]);
			op(a[i+1],a1[i+1]);
			suf-=2*cnt-c[w-1];
			cnt-=c[w]+c[w-1];
			ans=max(ans,suf+pre);
//			cout<<suf<<'\n';
		}
		
		for(int i=1;i<=n;i++) 
			b1[i]=max(0LL,b[i]-i),a1[i]=max(0LL,a[i]-(2*n+1-i));
		
		pre=a[1]+b1[1],suf=0;
		for(int i=2;i<=n;i++) suf+=a1[i]+b1[i];	
		ans=max(ans,pre+suf),cnt=0;
		for(int i=1;i<N*3;i++) c[i]=0;
		for(int i=2;i<=n;i++) c[a1[i]]++,c[b1[i]]++;
		for(int i=1;i<N*3;i++) cnt+=c[i];
		T=2,w=2;
		for(int i=2;i+1<=n;i+=2,w+=2) {
			op(b[i],b1[i]);
			op(a[i],a1[i]);
			op(a[i+1],a1[i+1]);
			op(b[i+1],b1[i+1]);
			suf-=2*cnt-c[w-1];
			cnt-=c[w]+c[w-1];
			ans=max(ans,suf+pre);
		}
		cout<<ans-a[1]<<'\n';
	}
	return 0;
}
