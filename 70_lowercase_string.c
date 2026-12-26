#include <stdio.h>
#include <ctype.h>
int main(void) { char s[200];fgets(s,sizeof s,stdin);for(int i=0;s[i];i++)s[i]=(char)tolower((unsigned char)s[i]);puts(s);return 0; }
