
#include <iostream>
#include <cmath>
using namespace std;

class Primo{
    private:
        int numero;

    public:
        Primo(int);
        bool esPrimo();
};

Primo::Primo(int num){
    numero = num;
}


bool Primo::esPrimo(){

    if (numero <= 1) {
        return false;
    }
    for (int i = 2; i <= sqrt(numero); ++i) {
        if (numero % i == 0) {
            return false;
        }
    }
    return true;
        
}
        


int main(){

float num;

cout<<"Ingrese un número entero"<<endl; cin>>num;

Primo pri(num);

if (pri.esPrimo()) {
        cout << num << " es un número primo." << endl;
    } else {
        cout << num << " no es un número primo." << endl;
    }


return 0;
}
