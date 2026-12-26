#include <stdio.h>
int main(void) { double kg,m;scanf("%lf%lf",&kg,&m);if(kg<=0||m<=0){puts("Invalid input");return 0;}printf("BMI = %.2f\n",kg/(m*m));return 0; }
