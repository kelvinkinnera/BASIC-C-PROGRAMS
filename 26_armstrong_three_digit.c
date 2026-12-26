#include <stdio.h>
int main(void) { int n,x,s=0; scanf("%d",&n); x=n; while(x>0){int d=x%10;s+=d*d*d;x/=10;} puts(s==n?"Armstrong":"Not Armstrong"); return 0; }
