#include <iostream>
#define ll long long 
using namespace std;
const ll N=1e15+1,LOGN=17;
int T;
ll l,r,k,val,ans,f[LOGN],mi[LOGN],c[10];
void gen(ll v) {
	for(int i=0;i<10;i++) c[i]=0;
	for(ll rm=0,i=0,cur;rm<v;i++) {
		cur=v%mi[i+1]/mi[i];
		for(int j=0;j<cur;j++) c[j]+=mi[i];
		for(int j=0;j<10;j++) c[j]+=cur*f[i];
		c[cur]+=rm+1;
		rm=v%mi[i+1];
		c[0]-=mi[i];
	}
}
bool ck(ll v,ll cnt=0) {
	gen(v);
	for(int i=0;i<10;i++) cnt+=c[i];
	return cnt<=k;
}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	for(ll i=0,t=1;i<LOGN;i++,t*=10) mi[i]=t;
	for(int i=1;i<LOGN;i++) 
		f[i]=10*f[i-1]+mi[i-1];
	cin>>T;
	while(T--) {
		cin>>k;
		l=1,r=k,ans=0;
		for(ll mid;l+1<r;) {
			mid=l+(r-l>>1);
			if(ck(mid)) l=mid;
			else r=mid-1;
		}
		if(ck(r)) val=r;
		else val=l;
//		cout<<val<<' ';
		gen(val);
		for(int i=0;i<10;i++) {
			k-=c[i],ans+=c[i]*i;
//			cout<<i<<' '<<c[i]<<'\n';
		}
		for(l=0,r=val+1;r;l++) r/=10;
		val=(val+1)/mi[l-k];
		for(;val;val/=10) ans+=val%10;
		cout<<ans<<'\n';
	}
	return 0;
}
