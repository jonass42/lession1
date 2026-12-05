#include <stdio.h>

int main()
{
    int zahl1;
    int zahl2;
    int ergebnis;
    
    printf("gib mir eine zahl aus:");
    scanf("%d",&zahl1);
    printf("geben sie mir eine 2 zahl:");
      scanf("%d",&zahl2);
      printf("%d+%d=%d\n",zahl1,zahl2,zahl1+zahl2);
      printf("%d-%d=%d\n",zahl1,zahl2,zahl1-zahl2);
      printf("%d*%d=%d\n",zahl1,zahl2,zahl1*zahl2);
      printf("%d/%d=%f\n",zahl1,zahl2,(double)zahl1/zahl2);
    return 0;
}