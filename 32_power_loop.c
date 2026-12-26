#include <stdio.h>
int main(void) { double x; int n; double p=1; scanf("%lf%d",&x,&n); if(n<0){puts("Use non-negative exponent");return 0;} for(int i=0;i<n;i++)p*=x; printf("%.4f\n",p); return 0; }
