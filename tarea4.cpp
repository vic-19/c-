#include <iostream>
using namespace std;

int main() {
    int X = 2;
    int Y = 0;
    int r = 1;

    do {
        Y += (X*X*X - 2);
        X += 2;
        r++;
    } while (r <= 20);

    cout << "El resultado de Y es: " << Y << endl;

    return 0;
}

