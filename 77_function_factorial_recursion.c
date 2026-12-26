#include <stdio.h>
unsigned long long fact(unsigned int n){return n<2?1:n*fact(n-1);}
int main(void) { unsigned int n;scanf("%u",&n);if(n>20){puts("Enter 0 to 20");return 0;}printf("%llu\n",fact(n));return 0; }
