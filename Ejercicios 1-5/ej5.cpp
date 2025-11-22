#include<iostream>
using namespace std;
int main() {
    int n;
    do {
        cout<<"Ingrese el tamano de la matriz(2 a 6)";
        cin>>n;
    } while (n<2 || n>6);
    int matriz[6][6], transpuesta[6][6];
    cout<<"Ingrese los elementos de la matriz: "<<n<<"x"<<n<<":\n";
    for(int i=0;i<n;i++) {
        for(int j=0;j<n;j++) {
            cin>>matriz[i][j];
        }
    }
    for(int i=0;i<n;i++) {
        for(int j=0;j<n;j++) {
            transpuesta[i][j] = matriz[i][j];
        }
    }
    cout<<"\nMatriz transpuesta:\n";
    for(int i=0;i<n;i++) {
        for(int j=0;j<n;j++) {
            cout<<transpuesta[i][j]<<"\t";
        }
        cout<<endl;
    }
    return 0;
}