#include <iostream>
using namespace std;

void mostrarMenu() {
    cout << "\n==== Calculadora en C++ ====\n";
    cout << "1. Sumar\n";
    cout << "2. Restar\n";
    cout << "3. Multiplicar\n";
    cout << "4. Dividir\n";
    cout << "5. Salir\n";
    cout << "Seleccione una opción: ";
}

int main() {
    int opcion;
    double a, b;

    do {
        mostrarMenu();
        cin >> opcion;

        if (opcion >= 1 && opcion <= 4) {
            cout << "Ingrese el primer número: ";
            cin >> a;
            cout << "Ingrese el segundo número: ";
            cin >> b;
        }

        switch (opcion) {
            case 1:
                cout << "Resultado: " << (a + b) << "\n";
                break;
            case 2:
                cout << "Resultado: " << (a - b) << "\n";
                break;
            case 3:
                cout << "Resultado: " << (a * b) << "\n";
                break;
            case 4:
                if (b == 0)
                    cout << "Error: División entre cero\n";
                else
                    cout << "Resultado: " << (a / b) << "\n";
                break;
            case 5:
                cout << "Saliendo...\n";
                break;
            default:
                cout << "Opción inválida.\n";
        }

    } while (opcion != 5);

    return 0;
}
