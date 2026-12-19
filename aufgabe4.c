#include <stdio.h>

int main()
{
    int zahl;
  
    printf("geben sie eine eizahl: ");
    scanf("%d", &zahl);

    if (zahl % 2 == 0)
    {
        printf("grade\n");
    }
    else
    {
        printf("ungrade\n");
    }
    
    if (zahl < 0)
    {
        printf("negative");
    }
    else if (zahl > 0)
    {
        printf("positive");
    }
    else
    {
        printf("Null");
    }

    return 0;
}
