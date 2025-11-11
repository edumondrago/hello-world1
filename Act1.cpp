//
// Created by jedmo on 11/11/2025.
//

#include <iostream>
using namespace std;
//Funcion main

int main() {
    float n1, n2;
//PEDir datos
    cout << "Ingresa el primer numero: ";
    cin >> n1;
    cout << "Ingresa el segundo numero: ";
    cin >> n2;
//operaciones
    cout<<"El resultado de sumar " << n1 << " y " << n2 << " es: " << n1 + n2 << endl;

    cout <<"El resultado de restar " << n1 << " y " << n2 << " es: " << n1 - n2 << endl;

    cout << "El resultado de multiplicar " << n1 << " y " << n2 << " es: " << n1 * n2 << endl;

    if (n2 != 0) {

        cout << "El resultado de dividir " << n1 << " y " << n2 << " es: " << n1 / n2 << endl;
        cout << "El modulo de " << n1 << " y " << n2 << " es: " << (int)n1 % (int)n2 << endl;
    } else {
        cout << "No se puede dividir ni obtener modulo entre 0." << endl;
    }

    return 0;
}
