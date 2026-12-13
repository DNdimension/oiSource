#include <iostream>
#define ll long long 
using namespace std;
const int N=5e5+2;
int T,n,c1,c0,en,st,q[N];
ll tot;
string s;
struct B {int v,c;} b[N];
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n;
		tot=0,en=1,st=2,c1=0,c0=n, b[en].v=2;
		for(int i=1;i<=n;i++) {
			cin>>q[i];
			c1+=q[i],c0-=q[i];
			if(q[i]==b[en].v) b[en].c++;
			else b[++en]={q[i],1};
		}
		for(int i=n,dt=0;i;i--) 
			if(q[i]) tot+=dt;
			else dt++;
		cin>>s;
		for(int i=0,ft,bk;i<n;i++) {
			cout<<tot<<' ', ft=st,bk=en;
			if(s[i]=='1') {
				if(!b[ft].v) if(++ft>en) continue;
				if(!b[bk].v) b[++bk]={1,0},en++;
				b[ft].c--,b[bk].c++;
				tot-=c0-b[st].c*(!b[st].v);
				if(!b[ft].c&&ft+1<=en) {
					if(st<ft) b[ft+1].c+=b[st].c;
					st=ft+1;
				}
			} else {
				if(b[bk].v) if(--bk<st) continue;
				if(b[ft].v) b[--ft]={0,0},st--;
				b[bk].c--,b[ft].c++;
				tot-=c1-b[en].c*b[en].v;
				if(!b[bk].c&&bk-1>=st) {
					if(bk<en) b[bk-1].c+=b[en].c;
					en=bk-1;
				}
			}
		}
		cout<<tot<<'\n';
	}
	return 0;
}
