#include <stdio.h>
using namespace std;
int T,n,p,q;
int main() {
	scanf("%d",&T);
	while(T--) {
		scanf("%d",&n);
		q=1e9;
		scanf("%d",&p);
		for(--n;n;n--) scanf("%d",&q);
		if(p<q) printf("YES\n");
		else printf("NO\n");
	}
	return 0;
}
