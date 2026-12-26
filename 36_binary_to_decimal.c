#include <stdio.h>
int main(void) { long long b; int d=0,p=1; scanf("%lld",&b); while(b){int x=b%10;if(x!=0&&x!=1){puts("Invalid binary");return 0;}d+=x*p;p*=2;b/=10;} printf("%d\n",d); return 0; }
