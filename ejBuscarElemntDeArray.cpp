#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n, numeroABuscar;
    bool encontrado = false; 

    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;

    int arreglo[n];

    for (int i = 0; i < n; i++) {
        cout << "Elemento [" << i << "]: ";
        cin >> arreglo[i];
    }

    cout << "Ingrese el numero a buscar: ";
    cin >> numeroABuscar;

    for (int i = 0; i < n; i++) {
        if (arreglo[i] == numeroABuscar) {
            cout << "Elemento encontrado en el indice " << i << endl;
            encontrado = true; 
        }
    }

    if (encontrado == false) {
        cout << "Elemento no encontrado" << endl;
    }

    return 0;
}