
#include <iostream>
#include <cmath>
#include "file.h"
using namespace std;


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