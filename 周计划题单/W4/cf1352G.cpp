#include <iostream>
using namespace std;
constexpr int N=1e3+2;
int T,n,f,b,a[N<<1];
int main() {
	a[N]=3,a[N+1]=1,a[N+2]=4,a[N+3]=2;
	cin>>T;
	while(T--) {
		cin>>n;
		if(n<4) {
			cout<<"-1\n";
			continue;
		}
		f=N,b=N+3;
		for(int i=5;i<=n;i++) {
			if(i-a[f]>1) a[--f]=i;
			else a[++b]=i;
		}
		for(int i=f;i<=b;i++) cout<<a[i]<<" \n"[i==b];
	}
	return 0;
}
