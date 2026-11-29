#include <iostream>
using namespace std;
constexpr int N=3e3+2;
int T,n,m,p,c[N],l[N],r[N];
bool f[N];
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		p=-1;
		cin>>n>>m;
		for(int i=0;i<n;i++) c[i]=0,f[i]=1;
		for(int i=1;i<=m;i++) cin>>l[i]>>r[i];
		for(int i=1;i<=m;i++) c[--l[i]]++,c[--r[i]+1]--;
		for(int i=1;i<n;i++) c[i]+=c[i-1];
		for(int i=0;i<n;i++) if(m==c[i]) p=i;
		if(~p) {
			for(int i=0;i<p;i++) cout<<i+1<<' ';
			cout<<"0 ";
			for(int i=p+1;i<n;i++) cout<<i<<' ';
		} else {
			for(int i=1;i<=m;i++) {
				if(l[i]==r[i]) f[l[i]]=0;
				for(int j=1;j<=m;j++) {
					if(l[i]==l[j]&&r[i]==r[j]) continue;
					if(l[i]==r[j]||l[i]==n-1) f[l[i]]=0;
					if(r[i]==l[j]||!r[i]) f[r[i]]=0;
				}
			}
			for(int i=0;i<n;i++) if(f[i]) p=i;
			if(~p) {
				f[p]=f[p]&&p;
//				cout<<p<<'\n';
				for(int i=1;i<=m;i++) f[p]=f[p]&&l[i]!=p;
				for(int i=0;i<p-1;i++) cout<<i+2<<' ';
				if(f[p]) {
					cout<<"1 0 ";
					if(p<n-1) cout<<p+1<<' ';
				}
				else {
					if(p) cout<<p+1<<' ';
					cout<<"0 1 ";
				}
				for(int i=p+2;i<n;i++) cout<<i<<' ';
			} else {
				cout<<"0 ";
				for(int i=1;i<n-1;i++) cout<<i+1<<' ';
				cout<<"1 ";
			}
		}
		cout<<'\n';
	}
	return 0;
}
