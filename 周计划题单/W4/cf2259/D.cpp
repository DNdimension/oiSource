#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
const int N=2e5+2;
int T,n;
ll mex[4],mx;
bool f[3];
struct Num {
	ll v;
	int i;
	char c;
} a[N];
bool CMPv(Num a,Num b) {return a.v<b.v;}
bool CMPi(Num a,Num b) {return a.i<b.i;}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		for(int i=1;i<=n;i++) 
			cin>>a[i].v, a[i].i=i;
		sort(a+1,a+n+1,CMPv);
		for(int i=0;i<3;i++) 
			f[i]=1,mex[i]=0;
		for(int i=1,j,k,c;i<=n;i=j) {
			for(k=0;k<3;k++) 
				if(a[i].v>mex[k]) f[k]=0;
			for(j=i;j<=n&&a[i].v==a[j].v;) j++;
			c=0;
			for(k=0;k<3;k++) c+=f[k];
			if(j-i==1) {
				for(k=0;k<2&&f[k];) k++;
				mex[k]+=(mex[k]==a[i].v);
				a[i].c='A'+k;
			} else if(j-i==2) {
				if(c<2) for(k=0;k<2&&!f[k];) k++;
				else for(k=0;k<2&&f[k];) k++;
				a[i].c='A'+(k+2)%3;
				mex[(k+2)%3]+=(mex[(k+2)%3]==a[i].v);
				a[i+1].c='A'+(k+1)%3;
				mex[(k+1)%3]+=(mex[(k+1)%3]==a[i].v);
			} else {
				if(c<3) {
					for(k=0;k<2&&f[k];) k++;
					for(;i<j;i++) a[i].c='A'+k;
				} else {
					for(k=0;k<3;k++)
						mex[k]+=(mex[k]==a[i].v);
					for(;i<j;i++) a[i].c='A'+(i%3);
				}
			}
		}
		sort(a+1,a+n+1,CMPi);
		
		mx=0;
//		for(int k=0;k<3;k++) mx=max(mx,mex[k]),cout<<mex[k]<<" \n"[k==2];
		for(int k=0;k<3;k++) mx=max(mx,mex[k]);
		if(mx*2<=mex[0]+mex[1]+mex[2]) {
			cout<<"YES\n";
			for(int i=1;i<=n;i++) cout<<a[i].c;
			cout<<'\n';
		} else cout<<"NO\n";
	}
	return 0;
}
