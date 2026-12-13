#include <iostream>
using namespace std;
const int N=1e5+2;
int n,a[N];
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cout<<"1 1\n";
	cout<<-a[1]<<'\n';
	if(n==1) {
		cout<<"1 1\n0\n1 1\n0";
		return 0;
	}
	cout<<"2 "<<n<<'\n';
	for(int i=2;i<=n;i++)
		cout<<1LL*(n-1)*a[i]<<" \n"[i==n];
	
	cout<<"1 "<<n<<'\n'<<"0 ";
	for(int i=2;i<=n;i++)
		cout<<-1LL*n*a[i]<<" ";
	return 0;
}
