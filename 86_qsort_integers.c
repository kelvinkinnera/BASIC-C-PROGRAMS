#include <stdio.h>
#include <stdlib.h>
int cmp(const void *a,const void *b){int x=*(const int*)a,y=*(const int*)b;return (x>y)-(x<y);}
int main(void) { int n,a[100];scanf("%d",&n);if(n<1||n>100)return 0;for(int i=0;i<n;i++)scanf("%d",&a[i]);qsort(a,n,sizeof a[0],cmp);for(int i=0;i<n;i++)printf("%d ",a[i]);puts("");return 0; }
