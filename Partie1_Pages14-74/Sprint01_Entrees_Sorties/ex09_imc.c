/* Sprint 1 – Exercice 9 : IMC */
#include <stdio.h>

int main()
{
    float poids, taille, imc;

    printf("Poids (kg) : ");
    scanf("%f", &poids);
    printf("Taille (m) : ");
    scanf("%f", &taille);

    imc = poids / (taille * taille);
    printf("Ton IMC est : %.1f\n", imc);
    return 0;
}
