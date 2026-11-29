#include <stdio.h>
#define N (int)1e3+2
int n,m;
struct P {
	int i;
	struct P *nxt,*pre;
} p[N],*it;
int main() {
	scanf("%d %d",&n,&m);
	for(int i=n;i;i--) {
		p[i].i=i;
		p[i].nxt=p+i+1;
		p[i].pre=p+i-1;
	}
	p[n].nxt=p+1,p[1].pre=p+n;
	it=p+1;
	n--;
	for(int t=1;n;t++,it=it->nxt) {
//		printf("%d %d\n",it->i,t==m);
		if(t==m) {
			t=0;
			n--;
			it->pre->nxt=it->nxt;
			it->nxt->pre=it->pre;
		}
	}
	printf("%d\n",it->i);
	return 0;
}
