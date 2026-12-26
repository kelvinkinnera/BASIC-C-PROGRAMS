#include <stdio.h>
int main(void) { int m; scanf("%d",&m); if(m<0||m>100) puts("Invalid marks"); else if(m>=90) puts("A"); else if(m>=80) puts("B"); else if(m>=70) puts("C"); else if(m>=60) puts("D"); else if(m>=40) puts("E"); else puts("Fail"); return 0; }
