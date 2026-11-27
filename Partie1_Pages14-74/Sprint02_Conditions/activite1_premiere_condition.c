/* Sprint 2 – Activité 1 : Première condition */
#include <stdio.h>

int main()
{
    int age;
    printf("Quel est ton âge ? ");
    scanf("%d", &age);

    if (age >= 18)
    {
        printf("Tu es majeur.\n");
    }
    else
    {
        printf("Tu es mineur.\n");
    }
    /* >= signifie "supérieur ou égal" : 18 -> majeur ; 17 -> mineur.
       Deux blocs : un pour chaque cas possible (condition vraie / fausse). */
    return 0;
}
