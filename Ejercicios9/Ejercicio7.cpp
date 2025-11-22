#include <iostream>
using namespace std;

void obtenerImpares(int vec[], int n) {
    int impares[100];  
    int k = 0;          

    for (int i = 0; i < n; i++) {
        if (vec[i] % 2 != 0) {   
            impares[k] = vec[i];
            k++;
        }
    }
    cout << "Vector con elementos impares: ";
    for (int i = 0; i < k; i++) {
        cout << impares[i] << " ";
    }
    cout << endl;
}
int main() {
    int n;
    cout << "Ingrese la cantidad del vector: ";
    cin >> n;
    int vector[100];
    for (int i = 0; i < n; i++) {
        cout << "Elemento " << i << ": ";
        cin >> vector[i];
    }
    obtenerImpares(vector, n);
    return 0;
}
