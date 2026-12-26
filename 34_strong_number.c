#include <stdio.h>
int fact(int n){int f=1;for(int i=2;i<=n;i++)f*=i;return f;}
int main(void) { int n,x,s=0; scanf("%d",&n); x=n; do{s+=fact(x%10);x/=10;}while(x); puts(s==n?"Strong":"Not strong"); return 0; }
