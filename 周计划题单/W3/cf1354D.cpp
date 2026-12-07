#include <iostream>
using namespace std;
constexpr int N=1e6+2,LOGN=21;
int n,q;
struct BIT {
	int a[N];
	int lb(int x) {return x&(-x);}
	void add(int p,int x) {for(;p<N;p+=lb(p)) a[p]+=x;}
	int qry(int k) {
		if(!n) return 0;
		int p=0,s=0;
		for(int i=(1<<LOGN);i;i>>=1) {
			if(p+i>=N) continue;
			if(s+a[p+i]<k) {
				p+=i;
				s+=a[p];
			}
		}
		return p+1;
	}
} bt;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>n>>q;
	for(int i=1,x;i<=n;i++) {
		cin>>x;
		bt.add(x,1);
	}
	for(int i=1,k;i<=q;i++) {
		cin>>k;
		if(k>0) bt.add(k,1),n++;
		else bt.add(bt.qry(-k),-1),n--;
	}
	cout<<bt.qry(1)<<'\n';
	return 0;
}
