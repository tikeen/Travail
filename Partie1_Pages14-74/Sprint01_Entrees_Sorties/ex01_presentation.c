/* Sprint 1 – Exercice 1 : Présentation */
#include <stdio.h>

int main()
{
    char prenom[30];
    int age;

    printf("Quel est ton prénom ? ");
    scanf("%29s", prenom);
    printf("Quel est ton âge ? ");
    scanf("%d", &age);

    printf("\nBonjour %s !\n", prenom);
    printf("Tu as %d ans.\n", age);
    return 0;
}
