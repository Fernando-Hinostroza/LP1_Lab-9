#include <iostream>
using namespace std;

int maximo(int matriz[][6], int n) {
    int maxi = matriz[0][0];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (matriz[i][j] > maxi) {
                maxi = matriz[i][j];
            }
        }
    }
    return maxi;
}
int minimo(int matriz[][6], int n) {
    int mini = matriz[0][0];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (matriz[i][j] < mini) {
                mini = matriz[i][j];
            }
        }
    }
    return mini;
}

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

    cout << "El valor MAXIMO de la matriz es: " << maximo(matriz, n) << endl;
    cout << "El valor MINIMO de la matriz es: " << minimo(matriz, n) << endl;

    return 0;
}
