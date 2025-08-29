#include <stdio.h>

int main() {
    double monto, tasa, interesDiario, interesMensual;

    printf("Ingrese monto del prestamo: ");
    scanf("%lf", &monto);
    printf("Ingrese tasa de interes anual (en %%): ");
    scanf("%lf", &tasa);

    interesDiario = monto * (tasa/100) / 365;
    interesMensual = interesDiario * 31;

    printf("Interes diario: %.2lf\n", interesDiario);
    printf("Interes en 31 dias: %.2lf\n", interesMensual);

    return 0;
}

