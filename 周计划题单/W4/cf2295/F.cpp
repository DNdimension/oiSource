#include <iostream>
#include <algorithm>
#include <vector>
#include <deque>
#define ll long long 
using namespace std;
const int N=2e5+2,V=1e9+1;
int T,n,c,m,s,d[N],h[N],ans[N*3];
bool vis[N*3];
struct E {
	int v,w,a;
} o;
bool CMPh(E a,E b) {return h[a.v]<h[b.v];}
vector<E> G[N*3];
deque<int> Q;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n>>m>>s;
		for(int u=1;u<=n;u++) 
			cin>>h[u], d[u]=0;
		c=0;
		for(int u=1;u<=n+m*2;u++) {
			vis[u]=0,ans[u]=V;
			while(!G[u].empty()) G[u].pop_back();
		}
		for(int i=1,w,u,v;i<=m;i++) {
			cin>>u>>v;
			d[u]++,d[v]++;
			G[u].push_back({v,(h[u]>=h[v]?1:V),++c+n});
			G[v].push_back({u,(h[v]>=h[u]?1:V),++c+n});
		}
		for(int u=1,p1,p2;u<=n;u++) {
			if(!G[u].size()) continue;
			sort(G[u].begin(),G[u].end(),CMPh);
			for(auto it=G[u].begin();it!=G[u].end();++it) {
				p1=it->a,p2=it->v;
				G[p1].push_back({p2,0,-1});
			}
			for(auto it=G[u].end()-1;it>G[u].begin();--it) {
				p1=it->a, p2=(it-1)->a;
				G[p1].push_back({p2,0,-1});
			}
		}
		for(int u=1,v;u<=n;u++) {
			for(int i=0;i<d[u];i++) {
				v=G[u][i].v;
				h[0]=2*h[u]-h[v];
				if(h[u]<h[v]) continue;
				auto po=upper_bound(G[v].begin(),G[v].begin()+d[v],o,CMPh);
				if(po--==G[v].begin()) continue;
				G[u].push_back({po->a,1,-1});
			}
		}
		while(!Q.empty()) Q.pop_back();
		ans[s]=0, Q.push_front(s);
		for(int u,v,w;!Q.empty();) {
			u=Q.front();
			Q.pop_front();
			if(vis[u]) continue;
			vis[u]=1;
			for(auto it=G[u].begin();it!=G[u].end();++it) {
				v=it->v, w=it->w;
				if(ans[v]<=ans[u]+w) continue;
				ans[v]=ans[u]+w;
				if(w) Q.push_back(v);
				else Q.push_front(v);
			}
		}
		for(int u=1;u<=n;u++) 
			cout<<(ans[u]==V?-1:ans[u])<<" \n"[u==n];
		
	}
	return 0;
}
