#include <stdio.h>

int main() {
    int n;
    int sumaPares = 0, sumaImpares = 0;

    printf("Ingrese un numero: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0)
            sumaPares += i;
        else
            sumaImpares += i;
    }

    printf("Suma de Pares: %d\n", sumaPares);
    printf("Suma de Impares: %d\n", sumaImpares);

    return 0;
}

