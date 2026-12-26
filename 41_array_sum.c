#include <stdio.h>
int main(void) { int n,a[100],s=0; scanf("%d",&n); if(n<1||n>100)return 0; for(int i=0;i<n;i++){scanf("%d",&a[i]);s+=a[i];} printf("%d\n",s); return 0; }
