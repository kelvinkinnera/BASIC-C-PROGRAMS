#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main(void) { char s[200];fgets(s,sizeof s,stdin);size_t n=strcspn(s,"\n");int ok=1;for(size_t i=0;i<n/2;i++)if(tolower((unsigned char)s[i])!=tolower((unsigned char)s[n-1-i]))ok=0;puts(ok?"Palindrome":"Not palindrome");return 0; }
