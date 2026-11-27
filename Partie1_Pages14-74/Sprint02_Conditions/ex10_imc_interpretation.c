/* Sprint 2 – Exercice 10 : IMC avec interprétation */
#include <stdio.h>

int main()
{
    float poids, taille, imc;
    printf("Poids (kg) : ");
    scanf("%f", &poids);
    printf("Taille (m) : ");
    scanf("%f", &taille);

    imc = poids / (taille * taille);
    printf("IMC : %.1f -> ", imc);

    if (imc < 18.5)
        printf("insuffisance pondérale\n");
    else if (imc < 25)
        printf("corpulence normale\n");
    else if (imc < 30)
        printf("surpoids\n");
    else
        printf("obésité\n");
    return 0;
}
