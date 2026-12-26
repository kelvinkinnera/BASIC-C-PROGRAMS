#include <stdio.h>
#include <string.h>
int main(void) { char a[100],b[100];fgets(a,sizeof a,stdin);a[strcspn(a,"\n")]=0;strcpy(b,a);printf("%s\n",b);return 0; }
