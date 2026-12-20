#include <iostream>
#define ll long long 
using namespace std;
const int N=2e5+2;
int T,n,l,r,ans,x,s;
char ch[N];
int calc(int v,int tb=x,ll st=0,int tot=0) {
	for(int i=1;i<=n;i++) {
		if(ch[i]=='A') {
			if(tb-v) tb--,tot++,st+=s-1;
			else if(st) tot++,st--;
		} 
			
		if(ch[i]=='I'&&v) 
			tb--,v--,tot++,st+=s-1;
		if(ch[i]=='E'&&st)
			tot++,st--;
	}
	return tot;
}
bool ck(int v) {return calc(v-1)<=calc(v);}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n>>x>>s;
		l=r=0;
		for(int i=1;i<=n;i++) {
			cin>>ch[i];
			if(ch[i]=='I') r++;
		}
		r=min(r,x);
		for(int mid;l+1<r;) {
			mid=l+(r-l>>1);
			if(ck(mid)) l=mid;
			else r=mid-1;
//			cout<<l<<' '<<r<<'\n';
		}
		if(ck(r)) cout<<calc(r);
		else cout<<calc(l);
		cout<<'\n';
//		calc(2);
	}
	return 0;
}
