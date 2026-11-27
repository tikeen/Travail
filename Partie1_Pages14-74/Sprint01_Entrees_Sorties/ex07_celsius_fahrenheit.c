/* Sprint 1 – Exercice 7 : Celsius -> Fahrenheit */
#include <stdio.h>

int main()
{
    float celsius, fahrenheit;

    printf("Température en °C : ");
    scanf("%f", &celsius);

    fahrenheit = (celsius * 9 / 5) + 32;
    printf("%.1f °C = %.1f °F\n", celsius, fahrenheit);
    return 0;
}
