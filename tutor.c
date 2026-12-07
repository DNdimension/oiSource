#include <stdio.h>
#include <string.h>
char *read(char *des) {
	char *ret=des,ch=getchar();
	for(;'a'<=ch&&ch<='z';ch=getchar()) 
		*ret++ =ch; 
	*ret='\0';
	return des;
}
char a[5][20],t[20];
int main() {
	for(int i=0;i<5;i++) read(a[i]);
	for(int i=0;i<5;i++) {
		for(int j=i+1;j<5;j++) {
			if(strcmp(a[i],a[j])<0) {
				strcpy(t,a[i]);
				strcpy(a[i],a[j]);
				strcpy(a[j],t);
			}
		}
	}
	for(int i=0;i<5;i++) printf("%s ",a[i]);
	
	return 0;
}
