#include <stdio.h>
int main(void) { double units,rate;scanf("%lf%lf",&units,&rate);if(units<0||rate<0){puts("Invalid input");return 0;}printf("Bill = %.2f\n",units*rate);return 0; }
