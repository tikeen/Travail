/* Sprint 2 – Exercice 7 : Mot de passe */
#include <stdio.h>

int main()
{
    int code;
    printf("Entre le code numérique : ");
    scanf("%d", &code);

    if (code = 1234)     /* faute volontaire : = au lieu de == */
        printf("Accès autorisé.\n");
    else
        printf("Accès refusé.\n");
    return 0;
}
