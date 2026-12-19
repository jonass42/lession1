#include <stdio.h>

int main()
{
  int tag = 1;
 
  printf("welchen tag wollen sie wissen: ");
 scanf("%d", &tag);
 
  switch (tag)
  {
  case 1:
    printf("Montag");
    break;
  case 2:
    printf("Dinstag");
    break;
  case 3:
    printf("Mitwoch");
    break;
  case 4:
    printf("Donerstag");
    break;
  case 5:
    printf("Freitag");
    break;
  case 6:
    printf("samstag");
    break;
  case 7:
    printf("sonntag");
    break;
  default:
    printf("Ungültige Zahl");
    break;
  }
  return 0;
}
