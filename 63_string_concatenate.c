#include <stdio.h>
#include <string.h>
int main(void) { char a[200],b[100];fgets(a,sizeof a,stdin);a[strcspn(a,"\n")]=0;fgets(b,sizeof b,stdin);b[strcspn(b,"\n")]=0;strncat(a,b,sizeof(a)-strlen(a)-1);puts(a);return 0; }
