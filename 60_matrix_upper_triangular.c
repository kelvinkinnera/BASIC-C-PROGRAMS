#include <stdio.h>
int main(void) { int n,a[10][10],ok=1;scanf("%d",&n);if(n<1||n>10)return 0;for(int i=0;i<n;i++)for(int j=0;j<n;j++)scanf("%d",&a[i][j]);for(int i=1;i<n;i++)for(int j=0;j<i;j++)if(a[i][j]!=0)ok=0;puts(ok?"Upper triangular":"Not upper triangular");return 0; }
