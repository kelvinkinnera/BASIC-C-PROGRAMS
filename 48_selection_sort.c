#include <stdio.h>
int main(void) { int n,a[100]; scanf("%d",&n); if(n<1||n>100)return 0; for(int i=0;i<n;i++)scanf("%d",&a[i]); for(int i=0;i<n-1;i++){int m=i;for(int j=i+1;j<n;j++)if(a[j]<a[m])m=j;int t=a[i];a[i]=a[m];a[m]=t;}for(int i=0;i<n;i++)printf("%d ",a[i]);puts("");return 0; }
