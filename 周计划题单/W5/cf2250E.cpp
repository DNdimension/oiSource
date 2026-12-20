#include <iostream>
#define LS P<<1
#define RS P<<1|1
using namespace std;
const int N=2e5+2;
int T,n,p[N<<1],pos[N];
bool f[N];
struct SEG {
	int tr[N<<2],lz[N<<2];
	void z(){return;}
	void ini(int k=n<<2) {for(;k;k--) lz[k]=tr[k]=0;}
	void psd(int P) {
		tr[LS]+=lz[P], lz[LS]+=lz[P];
		tr[RS]+=lz[P], lz[RS]+=lz[P];
		lz[P]=0;
	}
	void psu(int P) {tr[P]=max(tr[LS],tr[RS]);}
	void add(int l,int r,int v,int L=1,int R=n,int P=1) {
		if(l<=L&&R<=r) 
			return tr[P]+=v,lz[P]+=v, z();
		psd(P);
		int MID=L+(R-L>>1);
		if(l<=MID) add(l,r,v,L,MID,LS);
		if(MID+1<=r) add(l,r,v,MID+1,R,RS);
		psu(P);
	}
	bool bad(int P=1) {return tr[P]>2;}
	void fnd(int L=1,int R=n,int P=1) {
		if(L==R) return f[L]=1,tr[P]=-n*2,z();
		psd(P);
		int MID=L+(R-L>>1);
		if(bad(LS)) fnd(L,MID,LS);
		else fnd(MID+1,R,RS);
		psu(P);
	}
} sg;
inline void solve(int cnt=0) {
	cin>>n;
	for(int i=1;i<=n;i++) {
		cin>>p[i];
		pos[i]=f[i]=0, p[i+n]=p[i];
	}
	sg.ini(), pos[n+1]=0;
	for(int i=1,t=n*2,j;i<t;i++) {
		pos[p[i]]=i, j=max(1,i-n+1);
		sg.add(j,min(n,i),1);
		if(pos[p[i]-1]>=j) sg.add(j,min(n,pos[p[i]-1]),-1);
		if(pos[p[i]+1]>=j) sg.add(j,min(n,pos[p[i]+1]),-1);
		while(sg.bad()) sg.fnd();
		if(i>=n) cnt+=!f[j];
	}
	cout<<cnt<<'\n';
}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) solve();
	return 0;
}
