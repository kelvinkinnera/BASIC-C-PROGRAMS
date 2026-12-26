#include <stdio.h>
#include <string.h>
int main(void) { char s[200];fgets(s,sizeof s,stdin);size_t n=strcspn(s,"\n");for(size_t i=n;i>0;i--)putchar(s[i-1]);putchar('\n');return 0; }
