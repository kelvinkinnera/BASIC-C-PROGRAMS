#include <stdio.h>
int main(void) { int n,a[10][10],s=0;scanf("%d",&n);if(n<1||n>10)return 0;for(int i=0;i<n;i++)for(int j=0;j<n;j++)scanf("%d",&a[i][j]);for(int i=0;i<n;i++)s+=a[i][i];printf("%d\n",s);return 0; }
