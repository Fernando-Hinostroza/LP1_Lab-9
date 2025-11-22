#include <iostream>
using namespace std;
bool estaOrdenado(int vec[], int n) {
    for (int i = 0; i < n - 1; i++) {
        if (vec[i] > vec[i + 1]) {
            return false;  
        }
    }
    return true;  
}
int main() {
    int n;

    cout << "Ingrese cuanto mide el vector: ";
    cin >> n;

    int vec[100];

    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i << ": ";
        cin >> vec[i];
    }

    if (estaOrdenado(vec, n))
        cout << "El vector ESTA ordenado de forma creciente." << endl;
    else
        cout << "El vector NO esta ordenado de forma creciente." << endl;

    return 0;
}
