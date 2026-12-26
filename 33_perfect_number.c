#include <stdio.h>
int main(void) { int n,s=0; scanf("%d",&n); for(int i=1;i<=n/2;i++)if(n%i==0)s+=i; puts(n>0&&s==n?"Perfect":"Not perfect"); return 0; }
