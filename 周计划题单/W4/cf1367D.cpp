#include <iostream>
#include <algorithm>
using namespace std;
constexpr int N=55;
int T,m,n,c,b[N],r[N],p[N];
string s;
char t[N];
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>s>>m;
		c=0,n=s.size();
		for(int i=0;i<26;i++) r[i]=0;
		for(int i=0;i<n;i++) r[s[i]-'a']++;
		for(int i=0;i<m;i++) cin>>b[i];
		for(int k=25;~k;k--) {
			c=0;
			for(int i=0;i<m;i++) 
				if(!b[i]) p[c++]=i,b[i]--;
			for(int j=0;j<c;j++)
				for(int i=0;i<m;i++)
					if(b[i]>0) b[i]-=abs(i-p[j]);
			while(r[k]<c) k--;
			for(int j=0;j<c;j++) t[p[j]]='a'+k;
		}
		for(int i=0;i<m;i++) cout<<t[i];
		cout<<'\n';
	}
	return 0;
}
