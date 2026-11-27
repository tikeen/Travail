/* Sprint 1 – Exercice 2 : Addition */
#include <stdio.h>

int main()
{
    float a, b;

    printf("Premier nombre : ");
    scanf("%f", a);   /* volontairement sans & pour laisser une faute */
    printf("Deuxième nombre : ");
    scanf("%f", &b);

    printf("%.2f + %.2f = %.2f\n", a, b, a + b);
    return 0;
}
