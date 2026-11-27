/* Sprint 1 – Exercice 3 : Calculatrice */
#include <stdio.h>

int main()
{
    float a, b;

    printf("Premier nombre : ");
    scanf("%f", &a);
    printf("Deuxième nombre : ");
    scanf("%f", &b);

    printf("Somme      : %.2f\n", a + b);
    printf("Différence : %.2f\n", a - b);
    printf("Produit    : %.2f\n", a * b);
    if (b != 0)
        printf("Quotient   : %.2f\n", a / b);
    else
        printf("Quotient   : impossible (division par zéro)\n");
    return 0;
}
