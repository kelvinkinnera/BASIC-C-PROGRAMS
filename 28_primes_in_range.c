#include <stdio.h>
int main(void) { int a,b; scanf("%d%d",&a,&b); for(int n=a;n<=b;n++){int p=n>=2;for(int i=2;i*i<=n&&p;i++)if(n%i==0)p=0;if(p)printf("%d ",n);} puts(""); return 0; }
