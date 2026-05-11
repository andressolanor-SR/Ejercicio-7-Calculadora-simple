#include <iostream>
using namespace std;

int main() {
    double a, b;
    char op;

    // Leer los datos
    cout << "Ingrese el primer numero: ";
    cin >> a;

    cout << "Ingrese el operador (+, -, *, /): ";
    cin >> op;

    cout << "Ingrese el segundo numero: ";
    cin >> b;

    // Realizar la operación
    if (op == '+')
        cout << "Resultado: " << a + b << endl;
    else if (op == '-')
        cout << "Resultado: " << a - b << endl;
    else if (op == '*')
        cout << "Resultado: " << a * b << endl;
    else if (op == '/' && b != 0)
        cout << "Resultado: " << a / b << endl;
    else
        cout << "Error" << endl;

    return 0;
}
