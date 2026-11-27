/* Sprint 2 – Exercice 3 : Le plus grand nombre */
#include <stdio.h>

int main()
{
    float a, b;
    printf("Premier nombre : ");
    scanf("%f", &a);
    printf("Deuxième nombre : ");
    scanf("%f", &b);

    if (a > b)
        printf("Le plus grand est %.2f\n", a);
    else if (b > a)
        printf("Le plus grand est %.2f\n", b);
    else
        printf("Les deux nombres sont égaux.\n");
    return 0;
}
