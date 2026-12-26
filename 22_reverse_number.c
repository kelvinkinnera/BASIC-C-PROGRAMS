#include <stdio.h>
int main(void) { int n; long long r=0; scanf("%d",&n); int x=n; while(x){r=r*10+x%10;x/=10;} printf("%lld\n",r); return 0; }
