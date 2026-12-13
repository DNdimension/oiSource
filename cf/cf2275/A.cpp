#include <stdio.h>
int x,y,r,T;
int main() {
	scanf("%d",&T);
	while(T--) {
		scanf("%d%d%d",&x,&y,&r);
		printf("%d %d\n",x+r,y);
	}
	return 0;
}
