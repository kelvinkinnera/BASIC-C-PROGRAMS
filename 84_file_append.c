#include <stdio.h>
int main(void) { FILE *f=fopen("sample.txt","a");if(!f){perror("fopen");return 1;}fputs("Another line.\n",f);fclose(f);puts("Appended.");return 0; }
