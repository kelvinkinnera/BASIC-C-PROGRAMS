#include <stdio.h>
#include <ctype.h>
int main(void) { char c; scanf(" %c",&c); c=(char)tolower((unsigned char)c); if(c<'a'||c>'z') puts("Not an alphabet"); else puts(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'?"Vowel":"Consonant"); return 0; }
