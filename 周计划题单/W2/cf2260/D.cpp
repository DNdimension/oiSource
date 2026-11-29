#include <iostream>
using namespace std;
constexpr int N=3e5+2;
int T,n,ans,p[N];
string s;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n>>s;
		ans=1;
		s="0"+s;
		for(int i=1,j;i<=n&&~ans;i=j+1) {
			if(s[i]=='0') p[i]=0,j=i;
			else {
				p[i]=(s[i]=='+')?1:-1;
				for(j=i;j+1<=n&&s[j+1]==s[i];) j++;
				if((j-i+1)&1) p[j]=(s[j]=='+')?1:-1;
				else if(j+1<=n&&s[j+1]!='0') {
					ans=max(ans,2);
					if(j-i+1!=2) p[i]=(s[i]=='+')?1:-1;
					else p[i]=(s[i]=='+')?2:-2;
					p[j]=(s[j]=='+')?1:-1;
				} else p[j]=(s[j]=='+')?2:-2;
			}
			if(p[i]==p[i-1]) ans=-1;
			else ans=max(ans,abs(p[i]-p[i-1]));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
