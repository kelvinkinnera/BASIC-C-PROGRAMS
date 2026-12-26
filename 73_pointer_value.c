#include <stdio.h>
int main(void) { int n=25;int *p=&n;printf("Value=%d\nAddress=%p\n",*p,(void*)p);return 0; }
