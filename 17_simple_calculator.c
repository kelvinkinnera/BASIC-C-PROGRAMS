#include <stdio.h>
int main(void) { double a,b; char op; scanf("%lf %c %lf",&a,&op,&b); switch(op){case '+':printf("%.2f\n",a+b);break;case '-':printf("%.2f\n",a-b);break;case '*':printf("%.2f\n",a*b);break;case '/':if(b==0)puts("Division by zero");else printf("%.2f\n",a/b);break;default:puts("Invalid operator");} return 0; }
