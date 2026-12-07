#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
constexpr int N=2e5+4;
int T,n;
ll ans;
struct ITV {int st,en,dt;} a[N];
struct Num {int v,i;} num[N<<1];
struct BIT {
	int sz,w[N<<1];
	int lb(int x) {return x&(-x);}
	void ini(int k=n<<1) {for(sz=k;k;k--) w[k]=0;}
	void ins(int p,int x) {for(;p<=sz;p+=lb(p)) w[p]+=x;}
	int qry(int p,int ret=0) {
		for(;p;p-=lb(p)) ret+=w[p];
		return ret;
	}
} st,en;

bool CMPt(ITV a,ITV b) {
	if(a.dt==b.dt) return a.st<b.st;
	return a.dt<b.dt;
}
bool CMPi(Num a,Num b) {return a.v<b.v;}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		for(int i=1,x,y;i<=n;i++) {
			cin>>x>>y;
			a[i]={x,y,y-x};
		}
		sort(a+1,a+n+1,CMPt);
		for(int i=1;i<=n;i++) {
			num[i<<1]={a[i].st,i<<1};
			num[i<<1|1]={a[i].en,i<<1|1};
		}
		sort(num+2,num+(n<<1|1)+1,CMPi);
		for(int i=1,l=n<<1;i<=l;i++) {
			if(num[i+1].i&1) a[num[i+1].i>>1].en=i;
			else a[num[i+1].i>>1].st=i;
		}
		
		ans=0;
		st.ini(n<<1),en.ini(n<<1);
		for(int i=1;i<=n;i++) {
			ans+=en.qry(a[i].en-1)-st.qry(a[i].st-1);
			en.ins(a[i].en,1),st.ins(a[i].st,1);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
