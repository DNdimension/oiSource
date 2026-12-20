#include <iostream>
#define ll long long 
using namespace std;
const int N=2e5+2;
const ll V=2e11;
int T,n;
ll sum,a[N],b[N],c[N];
string s;
bool f;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n>>s;
		for(int i=0;i<n;i++) cin>>a[i];
		for(int i=0;i<n;i++) cin>>c[i];
		for(int i=0;i<n;i++) b[i]=0;
		
		if(s[0]=='0') a[0]=c[0];
		b[0]=a[0],f=1,c[n]=c[n-1],s+="0";
		if(b[0]!=c[0]) f=0;
		for(int i=1;i<n;i++) if(c[i]<c[i-1]) f=0;
		for(int i=0,j=0,p,q;f&&i<n;i=j) {
			for(;j<n&&c[j]==c[i];) j++;
			for(p=i+1;p<j&&s[p]!='0';p++) 
				b[p]=b[p-1]+a[p];
			for(b[j]=c[j],q=j;q>p&&s[q]!='0';q--) 
				b[q-1]=b[q]-a[q];
			if(s[q]=='1') continue;
			for(a[p]=-V;p<q;p++) b[p]=b[p-1]+a[p];
			a[q]=b[q]-b[p-1];
		}
		for(int i=1;i<n;i++) 
			if(b[i]!=b[i-1]+a[i]||b[i]>c[i]) f=0;
		cout<<(f?"Yes":"No")<<'\n';
		for(int i=0;f&&i<n;i++) cout<<a[i]<<" \n"[i==n-1];
	}
	return 0;
}
