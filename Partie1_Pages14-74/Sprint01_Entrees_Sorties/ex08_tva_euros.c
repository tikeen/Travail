/* Sprint 1 – Exercice 8 : Conversion Euros (TVA 21 %) */
#include <stdio.h>

int main()
{
    float montant, total;

    printf("Montant HTVA en euros : ");
    scanf("%f", &montant);

    total = montant * 1.21f;   /* +21 % */
    printf("Montant TVAC (21 %%) : %.2f euros\n", total);
    return 0;
}
