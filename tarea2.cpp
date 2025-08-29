#include <iostream>
using namespace std;

int main() {
    double suma = 0;
    double calificacion;
    int contador = 1;

    do {
        cout << "Ingrese la calificacion #" << contador << ": ";
        cin >> calificacion;
        suma += calificacion;
        contador++;
    } while (contador <= 10);

    double promedio = suma / 10;
    cout << "El promedio es: " << promedio << endl;

    return 0;
}

