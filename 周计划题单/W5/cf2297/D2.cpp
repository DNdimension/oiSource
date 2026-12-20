#include <iostream>
#define ll long long 
using namespace std;
const int N=2e5+2;
int T,n;
ll m,x,y,g,q,r,a[N],c[N];
ll eg(ll a,ll b,ll *x,ll *y,ll t=0) {
	if(!b) return *x=1,*y=0,a;
	t=eg(b,a%b,x,y);
	*x=*x-a/b*(*y);
	return swap(*x,*y),t;
}
void sol() {
	cin>>n>>m;
	for(int i=1;i<=n;i++) 
		cin>>a[i];
	if(n==1) 
		return cout<<a[1]<<'\n'<<"0\n",void();
	c[1]=g=0;
	for(int i=2;i<=n;i++,g%=m) 
		g+=c[i]=(a[i]+=g)-a[i-1];
	g=eg(n-1,m,&x,&y),a[n]%=m;
	q=n*(m-1-a[n])/g,x=x%m+m;
	cout<<g*q+a[n]*n<<'\n';
	
	q=(m-1-a[n])/g,r=(m-1-a[n])%g;
	for(int i=1;i<=n;i++) c[i]+=q*x;
	c[n]+=r;
	for(int i=1;i<=n;i++) cout<<(c[i]%m+m)%m<<" \n"[i==n];
	
}
int main() {
	cin>>T;
	while(T--) sol();
	return 0;
}

