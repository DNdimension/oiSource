#include <iostream>
#include <algorithm>
using namespace std;
const int N=1e5+2;
int n,k;
struct E {int a,b,c,u,v;} e[N];
bool EQ(E x,E y) {
	return x.a==y.a&&x.b==y.b&&x.c==y.c;
}
bool CMPa(E x,E y) {
	if(x.a==y.a) {
		if(x.b==y.b) return x.c<y.c;
		return x.b<y.b;
	}
	return x.a<y.a;
}
bool CMPb(E x,E y) {return x.b<y.b;}
bool CMPv(E x,E y) {return x.v+x.u<y.v+y.u;}
struct BIT {
	int sz=N<<1,w[N<<1];
	int lb(int x) {return x&-x;}
	void add(int p) {for(;p<sz;p+=lb(p)) w[p]++;}
	void del(int p) {for(;p<sz;p+=lb(p)) w[p]--;}
	int qry(int p,int ret=0) {
		for(;p;p-=lb(p)) ret+=w[p];
		return ret;
	}
} bt;
void sol(int l,int r) {
	if(l==r) return;
	int m=l+(r-l>>1);
	sol(l,m), sol(m+1,r);
	sort(e+l,e+m+1,CMPb), sort(e+m+1,e+r+1,CMPb);
	for(int i=l,j=m+1;j<=r;j++) {
		for(;i<=m&&e[i].b<=e[j].b;i++)bt.add(e[i].c);
		e[j].v+=bt.qry(e[j].c);
	}
	for(int i=l;i<=m&&e[i].b<=e[r].b;i++) bt.del(e[i].c);
}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>n>>k;
	for(int i=1,x;i<=n;i++) 
		cin>>e[i].a>>e[i].b>>e[i].c;
	sort(e+1,e+n+1,CMPa);
	for(int i=1,j=1;i<=n;) {
		for(;j<=n&&EQ(e[i],e[j]);) j++;
		for(;i<j;i++) {
			e[i].u=j-i-1;
		}
	}
//	for(int i=1;i<=n;i++) 
//		cout<<e[i].a<<' '<<e[i].b<<' '<<e[i].c<<' '<<e[i].u<<"\n";
	sol(1,n);
	sort(e+1,e+n+1,CMPv);
	for(int d=0,i=1,cnt;d<n;d++) {
		cnt=0;
		while(i<=n&&e[i].v+e[i].u==d) i++,cnt++;
		cout<<cnt<<'\n';
	}
	return 0;
}
