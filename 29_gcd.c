#include <stdio.h>
int main(void) { int a,b; scanf("%d%d",&a,&b); while(b){int t=b;b=a%b;a=t;} printf("%d\n",a<0?-a:a); return 0; }
