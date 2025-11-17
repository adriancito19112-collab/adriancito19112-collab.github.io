#include <iostream>
#include <cstdlib>  // Para usar exit() si es necesario

using namespace std;

int main() {
    int variable_1 = 1000;
    int opcion;

    // Bucle principal
    while (true) {
        // Mostrar la comprobaci�n inicial de la variable
        cout << "Comprobación de variable" << endl;
        if (variable_1 > 1000) {
            cout << "La variable 1 es mayor a 1000" << endl;
        } else {
            cout << "La variable 1 es menor o igual a 1000" << endl;
        }

        // Mostrar las opciones al usuario
        cout << "Si desea redefinir la variable, presione 1. Si no, presione 2." << endl;
        cout << "Si desea salir, presione 3." << endl;

        // Leer la opci�n del usuario
        cin >> opcion;

        // Verificar la opci�n
        if (opcion == 1) {
            cout << "Redefina la variable 1:" << endl;
            cin >> variable_1;  // Leer el nuevo valor de la variable
            cout << "La nueva variable 1 se defini� como " << variable_1 << endl;
        } else if (opcion == 2) {
            cout << "La variable 1 no se redefinir�." << endl;
        } else if (opcion == 3) {
            cout << "Saliendo del programa..." << endl;
            break;  // Salir del bucle y terminar el programa
        } else {
            cout << "Opci�n no v�lida." << endl;
        }
    }

    return 0;
}
