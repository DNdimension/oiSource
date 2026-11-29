#include <iostream>
using namespace std;
constexpr int N=102;
int T,n,k;
int main() {
	cin>>T;
	while(T--) {
		cin>>n;
		if(n==-1) break;
		cout<<"+";
		for(int i=1;i<n;i++) cout<<"--+";
		cout<<endl;
		cin>>k;
		cout<<n+(k+2)/3<<endl;
	}
	return 0;
}
