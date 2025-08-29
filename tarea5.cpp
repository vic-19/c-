#include <stdio.h>

int main() {
    double pesos, dolares, euros;
    double tasaDolar = 61.05;
    double tasaEuro = 71.0;

    printf("Ingrese cantidad en pesos dominicanos: ");
    scanf("%lf", &pesos);

    dolares = pesos / tasaDolar;
    euros = pesos / tasaEuro;

    printf("Equivale a %.2lf USD\n", dolares);
    printf("Equivale a %.2lf EUR\n", euros);

    return 0;
}

