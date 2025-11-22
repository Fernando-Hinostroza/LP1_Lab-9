#include <iostream>
using namespace std;

int main() {
    int n;
    do {
        cout << "Ingrese el valor de n (2-6): ";
        cin >> n;
    } while (n < 2 || n > 6);

    int matriz[6][6];
    cout << "Ingrese los elementos de la matriz:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << "A[" << i << "][" << j << "]: ";
            cin >> matriz[i][j];
        }
    }
    bool esSimetrica = true;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (matriz[i][j] != matriz[j][i]) {
                esSimetrica = false;
                break;
            }
        }
        if (!esSimetrica) break;
    }
    if (esSimetrica)
        cout << "La matriz ES simetrica." << endl;
    else
        cout << "La matriz NO es simetrica." << endl;

    return 0;
}
