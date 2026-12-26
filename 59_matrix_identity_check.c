#include <stdio.h>
int main(void) { int n,a[10][10],ok=1;scanf("%d",&n);if(n<1||n>10)return 0;for(int i=0;i<n;i++)for(int j=0;j<n;j++)scanf("%d",&a[i][j]);for(int i=0;i<n;i++)for(int j=0;j<n;j++)if(a[i][j]!=(i==j))ok=0;puts(ok?"Identity matrix":"Not identity matrix");return 0; }
