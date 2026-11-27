/* Sprint 2 – Exercice 1 : Positif, négatif ou zéro */
#include <stdio.h>

int main()
{
    float nombre;
    printf("Entre un nombre : ");
    scanf("%f", &nombre);

    if (nombre > 0)
        printf("Positif\n");
    else if (nombre < 0)
        printf("Négatif\n");
    else
        printf("Zéro\n");
    return 0;
}
