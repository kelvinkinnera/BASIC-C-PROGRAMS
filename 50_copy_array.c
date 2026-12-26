#include <stdio.h>
int main(void) { int n,a[100],b[100]; scanf("%d",&n); if(n<1||n>100)return 0; for(int i=0;i<n;i++)scanf("%d",&a[i]); for(int i=0;i<n;i++)b[i]=a[i]; for(int i=0;i<n;i++)printf("%d ",b[i]);puts("");return 0; }
