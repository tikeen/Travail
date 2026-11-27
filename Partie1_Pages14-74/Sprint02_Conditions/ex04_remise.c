/* Sprint 2 – Exercice 4 : Calcul d'une remise */
#include <stdio.h>

int main()
{
    float montant, final;
    printf("Montant de l'achat (euros) : ");
    scanf("%f", &montant);

    if (montant > 100)
    {
        final = montant * 0.90f;   /* remise de 10 % */
        printf("Remise de 10 %% appliquée.\n");
    }
    else
    {
        final = montant;
        printf("Aucune remise.\n");
    }
    printf("Montant final : %.2f euros\n", final);
    return 0;
}
