#include <stdio.h>
int fib(int n){if(n<2)return n;return fib(n-1)+fib(n-2);}
int main(void) { int n;scanf("%d",&n);if(n<0||n>40)return 0;for(int i=0;i<n;i++)printf("%d ",fib(i));puts("");return 0; }
