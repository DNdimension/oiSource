#include <iostream>
using namespace std;
constexpr int N=5e5+2;
int n,c,a[N],r[N],x[N],y[N];
//int find(int v) {return r[v]==v?v:r[v]=find(r[v]);}
int main() {
	cin>>n;
	for(int i=1,o;i<=n;i++) {
		cin>>o;
		if(o==1) cin>>x[i];
		else cin>>x[i]>>y[i];
	} 
	for(int i=1;i<N;i++) r[i]=i; 
	for(int i=n;i;i--) {
		if(!y[i]) a[++c]=r[x[i]];
		else r[x[i]]=r[y[i]];
	}
	for(int i=c;i;i--) cout<<a[i]<<" \n"[i==1];
	return 0;
}
