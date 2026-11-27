/* Sprint 1 – Défi : Ma fiche personnelle */
#include <stdio.h>

int main()
{
    int age;
    float taille, poids;

    printf("Âge (ans) : ");
    scanf("%d", &age);
    printf("Taille (m) : ");
    scanf("%f", &taille);
    printf("Poids (kg) : ");
    scanf("%f", &poids);

    printf("\n=========================\n");
    printf("        MA FICHE\n");
    printf("=========================\n");
    printf("Âge : %d ans\n", age);
    printf("Taille : %.2f m\n", taille);
    printf("Poids : %.1f kg\n", poids);
    printf("IMC : %.1f\n", poids / (taille * taille));
    printf("\nMerci d'avoir utilisé ce programme !\n");
    return 0;
}
