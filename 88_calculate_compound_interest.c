#include <stdio.h>
#include <math.h>
int main(void) { double p,r,t;scanf("%lf%lf%lf",&p,&r,&t);printf("Amount = %.2f\n",p*pow(1+r/100,t));return 0; }
