#include <stdio.h>
union Data{int i;float f;char ch;};
int main(void) { union Data d;d.i=100;printf("Integer = %d\n",d.i);d.f=3.5f;printf("Float = %.1f\n",d.f);return 0; }
