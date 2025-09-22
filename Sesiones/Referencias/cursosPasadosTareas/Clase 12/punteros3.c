#include <iostream>
#include <cmath>
using namespace std;


int cuboPorValor(int n);
void cuboPorReferencia(int*nPtr);

int main(){
    int numero = 5;
    cout<<"El valor original de número es "<<numero;
    numero = cuboPorValor(numero);
    cout<<"\nEl nuevo valor de numero es "<<numero<<endl;
    cout<<endl;

    int numero2 = 5;
    cout << "Elvalor original de numero2 es "<<numero2;
    cuboPorReferencia(&numero2);
    cout <<"\nEl nuevo valor de nuemro2 es "<<numero2<<endl;
    return 0;
}

int cuboPorValor(int n){
    return n*n*n;
}

void cuboPorReferencia(int *nPrt){

    *nPrt = (*nPrt) * (*nPrt) * (*nPrt); 
    //cout<<*nPtr<<endl;
}