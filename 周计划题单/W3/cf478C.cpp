#include <iostream>
#include <algorithm>
#define ll long long 
using namespace std;
ll x,y,z;
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin>>x>>y>>z;
	if(x<z) swap(x,z);
	if(x<y) swap(x,y);
	if(y<z) swap(y,z);
	x=(y+z)*2-x;
	if(x<=0) cout<<y+z;
	else cout<<y+z-(x+2)/3;
	return 0;
}
