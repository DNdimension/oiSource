#include <iostream>
#include <algorithm>
#include <string>
using namespace std;
constexpr int N=1e4+2;
int n,a[N],b[N];
struct P {
	int a,b;
} p[N];
struct Val {
	int sz;
	int v[N<<2];
	Val operator*(const int k) const {
		static Val ret;
		for(int i=1,n=N<<2;i<n;i++) ret.v[i]=0;
		for(int i=1;i<=sz;i++) {
			ret.v[i]+=v[i]*k;
			ret.v[i+1]+=ret.v[i]/10;
			ret.v[i]%=10;
		}
		ret.sz=sz+(ret.v[sz+1]&&1);
		while(ret.v[ret.sz]>9) {
			ret.v[ret.sz+1]+=ret.v[ret.sz]/10;
			ret.v[ret.sz++]%=10;
		}
		return ret;
	}
	Val operator/(const int k) const {
		static Val ret;
		int r=0;
		for(int i=sz;i;i--) {
			r=r*10+v[i];
			ret.v[i]=r/k;
			r%=k;
		}
		ret.sz=sz;
		while(ret.sz&&!ret.v[ret.sz]) ret.sz--;
		return ret;
	}
	bool operator>(const Val k) const {
		if(sz>k.sz) return 1;
		if(sz<k.sz) return 0;
		for(int i=sz;i;i--) {
			if(v[i]>k.v[i]) return 1;
			if(v[i]<k.v[i]) return 0;
		}
		return 0;
	}
	
} t,ans,gen;
bool CMP(P p1,P p2) {
	if(p1.a*p1.b==p2.a*p2.b) return p1.a<p2.a;
	return p1.a*p1.b<p2.a*p2.b;
}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>n;
	for(int i=0;i<=n;i++) cin>>p[i].a>>p[i].b;
	sort(p+1,p+n+1,CMP);
	t.sz=t.v[1]=1;
	t=t*p[0].a;
	for(int i=1;i<=n;i++) {
		gen=t/p[i].b;
		if(gen>ans) ans=gen;
		t=t*p[i].a;
	}
	if(!ans.sz) cout<<0;
	else for(int i=ans.sz;i;i--) cout<<ans.v[i];
	cout<<'\n';
	return 0;
}
