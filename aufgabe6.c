#include <stdio.h>

int main()
{
    int n;
    int summe =0;
    printf("gib mir eine zahl");
    scanf("%d",&n);
    for (int i = 1; i <= n; i++)
    {
        summe = summe +i;
    }
    printf("Die Summe von 1 bis %d ist %d\n", n, summe);

    return 0;
}