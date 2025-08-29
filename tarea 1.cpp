#include <iostream>
using namespace std;

int main() {
    const double PRECIO_HORA_REGULAR = 35.0;
    const double PRECIO_HORA_EXTRA = 42.0;
    const int HORAS_REGULARES_MAX = 40;

    double horasTrabajadas;
    double sueldoNeto;
    double horasRegulares, horasExtras;

    cout << "Ingrese la cantidad de horas trabajadas: ";
    cin >> horasTrabajadas;

    if (horasTrabajadas > HORAS_REGULARES_MAX) {
        horasRegulares = HORAS_REGULARES_MAX;
        horasExtras = horasTrabajadas - HORAS_REGULARES_MAX;
    } else {
        horasRegulares = horasTrabajadas;
        horasExtras = 0;
    }

    sueldoNeto = (horasRegulares * PRECIO_HORA_REGULAR) + (horasExtras * PRECIO_HORA_EXTRA);

    cout << "Sueldo neto: $" << sueldoNeto << endl;

    return 0;
}

