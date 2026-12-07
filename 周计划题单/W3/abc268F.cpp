#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
constexpr int N=2e5+2;
int n,m;
ll ans;
char t;
struct S {
	string r;
	int v,m;
} s[N];
string gen;
bool CMP(S s1,S s2) {
	return 1LL*s1.m*s2.v>1LL*s2.m*s1.v;
}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) {
		cin>>s[i].r;
		for(int j=0,l=s[i].r.length();j<l;j++) {
			t=s[i].r[j];
			if(t=='X') s[i].m++;
			else s[i].v+=t-'0';
		}
	}
	sort(s+1,s+n+1,CMP);
	gen="";
	for(int i=1;i<=n;i++) gen+=s[i].r;
//	cout<<gen<<'\n';
	for(int i=0,l=gen.length();i<l;i++) {
		t=gen[i];
		if(t=='X') m++;
		else ans+=1LL*m*(t-'0');
	}
	cout<<ans<<'\n';
	return 0;
}
