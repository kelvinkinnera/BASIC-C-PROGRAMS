#include <stdio.h>
int main(void) { int n,x; long long r=0; scanf("%d",&n); if(n<0){puts("Not palindrome");return 0;} x=n; while(x){r=r*10+x%10;x/=10;} puts(r==n?"Palindrome":"Not palindrome"); return 0; }
