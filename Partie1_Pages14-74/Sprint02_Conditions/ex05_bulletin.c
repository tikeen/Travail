/* Sprint 2 – Exercice 5 : Bulletin */
#include <stdio.h>

int main()
{
    float moyenne;
    printf("Moyenne : ");
    scanf("%f", &moyenne);

    if (moyenne >= 16)
        printf("Très bien\n");
    else if (moyenne >= 14)
        printf("Bien\n");
    else if (moyenne >= 12)
        printf("Assez bien\n");
    else if (moyenne >= 10)
        printf("Passable\n");
    else
        printf("Insuffisant\n");
    return 0;
}
