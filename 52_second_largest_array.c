#include <stdio.h>
#include <limits.h>
int main(void) { int n,a[100],m=INT_MIN,s=INT_MIN; scanf("%d",&n);if(n<2||n>100)return 0;for(int i=0;i<n;i++){scanf("%d",&a[i]);if(a[i]>m){s=m;m=a[i];}else if(a[i]>s&&a[i]<m)s=a[i];}if(s==INT_MIN)puts("No distinct second largest");else printf("%d\n",s);return 0; }
