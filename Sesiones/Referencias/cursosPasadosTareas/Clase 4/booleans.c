#include<iostream>
#include<cmath>
using namespace std;


bool esPrimo(int);

int main() {
    int limite; 

    cout<<"Ingrese un número:"<<endl;
    cin>>limite;

    cout << "Números primos hasta " << limite << " son:" << std::endl;

    for (int i = 2; i <= limite; ++i) {
        if (esPrimo(i)) {
            cout << i << " ";
        }
    }
    cout <<endl;

    return 0;
}


bool esPrimo(int numero) {
    if (numero <= 1) {
        return false; // Los números menores o iguales a 1 no son primos
    }
    if (numero <= 3) {
        return true; // 2 y 3 son primos
    }
    if (numero % 2 == 0 || numero % 3 == 0) {
        return false; // Elimina múltiplos de 2 y 3
    }
    for (int i = 5; i * i <= numero; i += 6) {
        if (numero % i == 0 || numero % (i + 2) == 0) {
            return false; // Elimina múltiplos de números primos
        }
    }
    return true;
}