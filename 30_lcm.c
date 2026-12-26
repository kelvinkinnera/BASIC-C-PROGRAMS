#include <stdio.h>
int main(void) { int a,b,x,y; scanf("%d%d",&a,&b); x=a;y=b; while(y){int t=y;y=x%y;x=t;} if(a==0||b==0)puts("0");else printf("%d\n",(a/x)*b<0?-(a/x)*b:(a/x)*b); return 0; }
