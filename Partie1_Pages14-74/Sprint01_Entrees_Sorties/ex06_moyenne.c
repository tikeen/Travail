/* Sprint 1 – Exercice 6 : Moyenne */
#include <stdio.h>

int main()
{
    float note1, note2, note3, moyenne;

    printf("Note 1 : ");
    scanf("%f", &note1);
    prinft("Note 2 : ");
    scanf("%f", &note2);
    printf("Note 3 : ");
    scanf("%f", note3);

    moyenne = (note1 + note2 + note3) / 3;
    printf("Moyenne : %.2f\n", moyenne);
    return 0 
}
