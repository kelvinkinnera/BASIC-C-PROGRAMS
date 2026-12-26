#include <stdio.h>
int main(void) { double a,b; scanf("%lf%lf",&a,&b); if(b==0) puts("Cannot divide by zero"); else printf("Quotient = %.2f\n",a/b); return 0; }
