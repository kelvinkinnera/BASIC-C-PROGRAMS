#include <stdio.h>
#include <ctype.h>
int main(void) { char s[300];int v=0,c=0;fgets(s,sizeof s,stdin);for(int i=0;s[i];i++){int x=tolower((unsigned char)s[i]);if(x>='a'&&x<='z'){if(x=='a'||x=='e'||x=='i'||x=='o'||x=='u')v++;else c++;}}printf("Vowels=%d Consonants=%d\n",v,c);return 0; }
