#include <stdio.h>

int main() {
    int duracion;
    char tipo;
    double costo;

    printf("Ingrese duracion en minutos: ");
    scanf("%d", &duracion);
    printf("Tipo de llamada (L para Local, I para Internacional): ");
    scanf(" %c", &tipo);

    if (tipo == 'L' || tipo == 'l')
        costo = duracion * 0.50;
    else if (tipo == 'I' || tipo == 'i')
        costo = duracion * 1.25;

    printf("Costo de la llamada: %.2lf pesos dominicanos\n", costo);

    return 0;
}

