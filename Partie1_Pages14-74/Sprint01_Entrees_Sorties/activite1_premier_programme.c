/* Sprint 1 – Activité 1 : Premier programme interactif */
#include <stdio.h>

int main()
{
    int age;   /* variable qui reçoit la valeur saisie */

    printf("Quel est ton âge ? ");   /* affiche un message avant la saisie */
    scanf("%d", &age);               /* lit un entier ; &age = adresse de la variable */

    printf("Tu as %d ans.\n", age);  /* %d est remplacé par la valeur de age */

    return 0;
}
/* Réponses :
   - &age : scanf doit connaître l'ADRESSE de la variable pour y écrire la valeur lue.
   - %d   : spécificateur de format pour un entier (int). */
