/* Sprint 2 – Défi : Assistant d'orientation */
#include <stdio.h>

int main()
{
    float moyenne;
    int absences;

    printf("=== ASSISTANT D'ORIENTATION ===\n");
    printf("Moyenne générale (sur 20) : ");
    scanf("%f", &moyenne);
    printf("Nombre d'absences : ");
    scanf("%d", &absences);

    if (absences > 20)
    {
        printf("Décision : Convocation des parents\n");
    }
    else if (moyenne < 10)
    {
        printf("Décision : Échec\n");
    }
    else if (moyenne >= 14 && absences <= 10)
    {
        printf("Décision : Réussite\n");
    }
    else
    {
        printf("Décision : Réussite avec encouragement\n");
    }
    return 0;
}
