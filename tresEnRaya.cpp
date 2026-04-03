#include <iostream>

using namespace std;

int main() {
    int identidad[4][4];
    int usuario[4][4];
    int suma[4][4];
    bool esIdentidad = true;

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            if (i == j) {
                identidad[i][j] = 1;
            } else {
                identidad[i][j] = 0;
            }
        }
    }

    cout << "Ingresa los valores para una matriz 4x4:" << endl;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cout << "Fila " << i << " Columna " << j << ": ";
            cin >> usuario[i][j];
            
            if (i == j) {
                if (usuario[i][j] != 1) esIdentidad = false;
            } else {
                if (usuario[i][j] != 0) esIdentidad = false;
            }
        }
    }

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            suma[i][j] = identidad[i][j] + usuario[i][j];
        }
    }


    cout << "¿La matriz ingresada es identidad?: ";
    if (esIdentidad) {
        cout << "SI" << endl;
    } else {
        cout << "NO" << endl;
    }

    cout << "Resultado de la suma :" << endl;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cout << suma[i][j] << "     ";
        }
        cout << endl; 
    }

    return 0;
}