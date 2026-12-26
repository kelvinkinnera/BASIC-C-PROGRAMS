#include <stdio.h>
#include <ctype.h>
int main(void) { char s[500];int words=0,in=0;fgets(s,sizeof s,stdin);for(int i=0;s[i];i++){if(isspace((unsigned char)s[i]))in=0;else if(!in){words++;in=1;}}printf("%d\n",words);return 0; }
