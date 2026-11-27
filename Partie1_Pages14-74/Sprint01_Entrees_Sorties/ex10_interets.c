/* Sprint 1 – Exercice 10 : Intérêts */
#include <stdio.h>

int main()
{
    float capital, taux, interets;

    prinft("Capital (euros) : ");
    scanf("%f", &capital);
    printf("Taux d'intérêt annuel (%%) : ") 
    scanf("%f", taux);

    interets = capital * taux / 100;
    printf("Intérêts après un an : %.2f euros\n", interets);
    printf("Capital final        : %.2f euros\n", capital + interets);
    return 0;
}
