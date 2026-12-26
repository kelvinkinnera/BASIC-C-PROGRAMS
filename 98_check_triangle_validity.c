#include <stdio.h>
int main(void) { int a,b,c;scanf("%d%d%d",&a,&b,&c);puts(a>0&&b>0&&c>0&&a+b>c&&a+c>b&&b+c>a?"Valid triangle":"Invalid triangle");return 0; }
