/* Sprint 1 – Exercice 5 : Périmètre */
#include <stdio.h>

int main()
{
    float longueur, largeur, perimetre;

    printf("Longueur : ");
    scanf("%f", &longueur);
    printf("Largeur : ");
    scanf("%f", &largeur);

    perimetre = 2 * (longueur + largeur);
    printf("Périmètre du rectangle : %.2f\n", perimetre);
    return 0;
}
