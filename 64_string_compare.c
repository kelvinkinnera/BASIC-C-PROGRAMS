#include <stdio.h>
#include <string.h>
int main(void) { char a[100],b[100];fgets(a,sizeof a,stdin);fgets(b,sizeof b,stdin);printf("%s\n",strcmp(a,b)==0?"Equal":"Different");return 0; }
