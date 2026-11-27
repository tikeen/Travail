/* Sprint 2 – Exercice 6 : Tarif cinéma */
#include <stdio.h>

int main()
{
    int age;
    printf("Âge : ");
    scanf("%d", &age);

    if (age < 12)
        printf("Tarif enfant : 5 euros\n");
    else if (age < 18)
        printf("Tarif adolescent : 7 euros\n");
    else if (age < 65)
        printf("Tarif adulte : 10 euros\n");
    else
        printf("Tarif senior : 6 euros\n");
    return 0;
}
