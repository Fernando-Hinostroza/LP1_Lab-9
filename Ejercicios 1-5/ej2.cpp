#include<iostream>
#include<vector>
using namespace std;
bool existeElementoIgualSumaResto(const vector<int>&v,int &elementoencontrado) {
    int sumatotal=0;
    for (int x:v) {
        sumatotal+=x;
    }
    for (int x:v) {
        if (x==sumatotal-x) {
            elementoencontrado=x;
            return true;
        }
    }
    return false;
}
int main() {
    int n;
    cout<<"Ingresa la cantidad de numeros: ";
    cin>>n;
    vector<int> v(n);
    cout<<"Ingrese los numeros: ";
    for (int i=0;i<n;i++) {
        cin>>v[i];
    }
    int elemento;
    if (existeElementoIgualSumaResto(v,elemento)) {
        cout<<"Si existe un elemento igual a la suma de todos los demas\n";
        cout<<"Elemento encontrado: "<<elemento<<endl;
    } else {
        cout<<"No existe ningun elemento con esa propiedad\n";
    }
    return 0;
}