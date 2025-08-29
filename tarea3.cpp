#include <iostream>
using namespace std;

int main() {
    int n = 1;
    int positivos = 0, negativos = 0, pares = 0, impares = 0;

    do {
        if (n > 0) positivos++;
        else if (n < 0) negativos++;

        if (n % 2 == 0) pares++;
        else impares++;

        n++;
    } while (n <= 1000);

    cout << "Positivos: " << positivos << endl;
    cout << "Negativos: " << negativos << endl;
    cout << "Pares: " << pares << endl;
    cout << "Impares: " << impares << endl;

    return 0;
}

