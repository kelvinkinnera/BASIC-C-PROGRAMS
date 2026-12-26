#include <stdio.h>
int main(void) { int n,a[100],key,l=0,r; scanf("%d",&n); if(n<1||n>100)return 0; for(int i=0;i<n;i++)scanf("%d",&a[i]); scanf("%d",&key); r=n-1; while(l<=r){int m=l+(r-l)/2;if(a[m]==key){printf("Found at index %d\n",m);return 0;}if(a[m]<key)l=m+1;else r=m-1;}puts("Not found");return 0; }
