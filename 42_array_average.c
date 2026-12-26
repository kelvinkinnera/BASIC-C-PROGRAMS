#include <stdio.h>
int main(void) { int n,a[100]; double s=0; scanf("%d",&n); if(n<1||n>100)return 0; for(int i=0;i<n;i++){scanf("%d",&a[i]);s+=a[i];} printf("%.2f\n",s/n); return 0; }
