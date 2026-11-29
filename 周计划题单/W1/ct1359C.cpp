#include <iostream>
using namespace std;
int T,h,c,l,r;
double t;
double calc(int k) {
	double m=2.0*(2*k-1);
	return t-1.0*(h-c)/m;
}
int main() {
	cin>>T;
	while(T--) {
		cin>>h>>c>>t;
		t-=1.0*(h+c)/2.0;
		if(t<1e-12) {
			cout<<2<<'\n';
			continue;
		}
		l=1,r=1e6;
		for(int mid;l+1<r;) {
			mid=(l+r)>>1;
			if(calc(mid)<0) l=mid;
			else r=mid;
		}
		if(l==r) cout<<2*l-1<<'\n';
		else if(abs(calc(r))<abs(calc(l))) cout<<2*r-1<<'\n';
		else cout<<2*l-1<<'\n';
	}
	return 0;
}
