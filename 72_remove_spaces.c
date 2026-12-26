#include <stdio.h>
#include <ctype.h>
int main(void) { char s[300];int j=0;fgets(s,sizeof s,stdin);for(int i=0;s[i];i++)if(!isspace((unsigned char)s[i]))putchar(s[i]);return 0; }
