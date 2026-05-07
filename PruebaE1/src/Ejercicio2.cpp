#include <iostream>
#include <queue>
#include <string>

using namespace std;

void mostrarAcrostico() {

    queue<char> cola;

    int lineas;

    cout << "Cantidad de lineas del poema: ";
    cin >> lineas;

    cin.ignore();

    string texto;

    for(int i = 0; i < lineas; i++) {

        cout << "Linea " << i + 1 << ": ";
        getline(cin, texto);

        if(!texto.empty()) {
            cola.push(texto[0]);
        }
    }

    cout << "\nAcrostico: ";

    while(!cola.empty()) {

        cout << cola.front();

        cola.pop();
    }

    cout << endl;
}