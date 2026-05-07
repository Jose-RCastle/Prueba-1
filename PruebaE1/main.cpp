#include <iostream>

using namespace std;

void multiplicarPila();
void mostrarAcrostico();

int main() {

    int opcion;

    do {

        cout << "\nMENU\n";
        cout << "1. Multiplicar pila\n";
        cout << "2. Mostrar acrostico\n";
        cout << "3. Salir\n";
        cout << "Opcion: ";
        cin >> opcion;

        switch(opcion) {

            case 1:
                multiplicarPila();
                break;

            case 2:
                mostrarAcrostico();
                break;

            case 3:
                cout << "Fin del programa\n";
                break;

            default:
                cout << "Opcion invalida\n";
        }

    } while(opcion != 3);

    return 0;
}