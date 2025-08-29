#include <stdio.h>
#include <math.h>

int main() {
    double num, suma = 0;

    for (int i = 0; i < 5; i++) {
        printf("Ingrese numero #%d: ", i+1);
        scanf("%lf", &num);
        suma += pow(num, 3);
    }

    printf("Suma de los numeros elevados al cubo: %.2lf\n", suma);

    return 0;
}

