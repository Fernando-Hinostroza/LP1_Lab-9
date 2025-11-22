#include<iostream>
#include <vector>
using namespace std;
int posicionMax(const vector<int> &v) {
    int posMax = 0;
    for (int i=1;i<v.size(); i++) {
        if (v[i]>v[posMax]) {
            posMax=i;
        }
    }
    return posMax;
}
int posicionMin(const vector<int> &v) {
    int posMin = 0;
    for (int i=1;i<v.size(); i++) {
        if (v[i]<v[posMin]) {
            posMin=i;
        }
    }
    return posMin;
}
int main() {
    int n;
    cout<<"Ingrese la cantidad de numeros: ";
    cin>>n;
    vector<int> numeros(n);
    cout<<"Ingrese los numeros "<<n<<" numeros:\n";
    for (int i = 0; i < n; i++) {
        cin>>numeros[i];
    }
    int posMax = posicionMax(numeros);
    int posMin = posicionMin(numeros);
    cout<<"Resultados:\n";
    cout<<"Valor maximo: "<<numeros[posMax]<<" en la posicion "<<posMax<<endl;
    cout<<"Valor minimo: "<<numeros[posMin]<<" en la posicion "<<posMin<<endl;
    return 0;
}