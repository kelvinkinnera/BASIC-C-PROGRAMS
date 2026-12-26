#include <stdio.h>
int main(void) { int m1,m2,m3;scanf("%d%d%d",&m1,&m2,&m3);if(m1<0||m1>100||m2<0||m2>100||m3<0||m3>100){puts("Invalid marks");return 0;}double avg=(m1+m2+m3)/3.0;printf("Average = %.2f\n",avg);puts(m1>=35&&m2>=35&&m3>=35?"Pass":"Fail");return 0; }
