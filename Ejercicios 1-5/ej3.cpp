#include<iostream>
using namespace std;
int main() {
    const int TAM=10;
    int v1[TAM],v2[TAM];
    int n;
    cout<<"Ingrese los 10 elementos:\n";
    for(int i=0;i<TAM;i++) {
        cin>>v1[i];
    }
    cout<<"Ingrese un elemento para multiplicar: ";
    cin>>n;
    for(int i=0;i<TAM;i++) {
        v2[i]=v1[i]*n;
    }
    cout<<"Vector resultante:\n";
    for(int i=0;i<TAM;i++) {
        cout<<v2[i]<<" ";
    }
    cout<<endl;
    return 0;
}