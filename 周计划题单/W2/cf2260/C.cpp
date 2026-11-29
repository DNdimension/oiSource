#include <iostream>
using namespace std;
constexpr int N=2e5+2;
int T,x,y,x0;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>x>>y;
		y=x+y,x0=x;
		for(int p=(1<<30),f=0;p;p>>=1) {
			if(f) x|=y&p;
			if(x&p&&~y&p) f=1,x-=p;
		}
		cout<<y<<' '<<x0-x<<'\n';
	}
	return 0;
}
