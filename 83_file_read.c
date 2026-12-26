#include <stdio.h>
int main(void) { FILE *f=fopen("sample.txt","r");int ch;if(!f){perror("fopen");return 1;}while((ch=fgetc(f))!=EOF)putchar(ch);fclose(f);return 0; }
