#include <iostream>
#include <stack>

using namespace std;

void multiplicarPila() {

    stack<int> pilaOriginal;
    stack<int> pilaAuxiliar;
    stack<int> pilaResultado;

    int n, valor, multiplicador;

    cout << "Cantidad de elementos: ";
    cin >> n;

    for(int i = 0; i < n; i++) {
        cout << "Ingrese numero: ";
        cin >> valor;
        pilaOriginal.push(valor);
    }

    cout << "Valor multiplicador: ";
    cin >> multiplicador;

    while(!pilaOriginal.empty()) {

        int dato = pilaOriginal.top();
        pilaOriginal.pop();

        pilaAuxiliar.push(dato * multiplicador);
    }


    while(!pilaAuxiliar.empty()) {

        pilaResultado.push(pilaAuxiliar.top());
        pilaAuxiliar.pop();
    }

    cout << "\nPila resultante:\n";

    while(!pilaResultado.empty()) {

        cout << pilaResultado.top() << endl;
        pilaResultado.pop();
    }
}