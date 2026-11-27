/* Sprint 2 – Exercice 2 : Pair ou impair */
#include <stdio.h>

int main()
{
    int n;
    printf("Entre un entier : ");
    scanf("%d", &n);

    if (n % 2 == 0)
        printf("Nombre pair.\n");
    else
        printf("Nombre impair.\n");
    return 0;
}
