/* Sprint 2 – Exercice 8 : Calculatrice intelligente */
#include <stdio.h>

int main()
{
    float a, b, difference;
    printf("Premier nombre : ");
    scanf("%f", &a);
    printf("Deuxième nombre : ");
    scanf("%f", &b);

    if (a > b)
    {
        printf("%.2f est le plus grand.\n", a);
        difference = a - b;
    }
    else if (b > a)
    {
        printf("%.2f est le plus grand.\n", b);
        difference = b - a;
    }
    else
    {
        printf("Les deux nombres sont égaux.\n");
        difference = 0;
    }
    printf("Différence : %.2f\n", difference);
    return 0;
}
