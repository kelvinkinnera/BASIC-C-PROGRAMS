#include <stdio.h>
int main(void) { unsigned int n; int bits[32],i=0; scanf("%u",&n); if(n==0){puts("0");return 0;} while(n){bits[i++]=n%2;n/=2;} while(i)printf("%d",bits[--i]); puts(""); return 0; }
