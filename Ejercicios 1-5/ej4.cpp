#include<iostream>
#include<vector>
#include<cstdlib>
using namespace std;
void leerdimension(int &filas,int &columnas) {
    cout<<"Ingrese un numero de filas: ";
    cin>>filas;
    cout<<"Ingrese un numero de columnas: ";
    cin>>columnas;
}
void generarmatriz(vector<vector<int>> &matriz,int filas,int columnas) {
    matriz.assign(filas,vector<int>(columnas));
    for(int i=0;i<filas;i++) {
        for(int j=0;j<columnas;j++) {
            matriz[i][j]=rand()%101;//numeros random 0-100
        }
    }
}
void mostrarmatriz(const vector<vector<int>> &matriz) {
    cout<<"\nMatriz generada:\n";
    for (const auto &fila:matriz) {
        for (int valor:fila) {
            cout<<valor<<"\t";
        }
        cout<<endl;
    }
}
int main() {
    srand(time(nullptr));
    int filas,columnas;
    vector<vector<int>> matriz;
    leerdimension(filas,columnas);
    generarmatriz(matriz,filas,columnas);
    mostrarmatriz(matriz);
    return 0;
}