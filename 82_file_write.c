#include <stdio.h>
int main(void) { FILE *f=fopen("sample.txt","w");if(!f){perror("fopen");return 1;}fputs("Learning C file handling.\n",f);fclose(f);puts("Written to sample.txt");return 0; }
