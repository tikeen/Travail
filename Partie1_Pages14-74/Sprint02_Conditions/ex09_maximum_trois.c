/* Sprint 2 – Exercice 9 : Maximum de trois nombres */
#include <stdio.h>

int main()
{
    float a, b, c, max;
    printf("Premier nombre : ");
    scanf("%f", &a);
    printf("Deuxième nombre : ");
    scanf("%f", &b);
    printf("Troisième nombre : ");
    scanf("%f", &c);

    max = a;
    if (b > max) max = b;
    if (c > max) max = c;

    printf("Le plus grand est %.2f\n", max);
    return 0;
}
