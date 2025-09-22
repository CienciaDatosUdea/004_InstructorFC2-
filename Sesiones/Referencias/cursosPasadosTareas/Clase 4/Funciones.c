//Las funciones son usubprogramas fuera del main, que se pueden llamar en el main para ejecutar una acción

#include <iostream>
#include <cmath>
using namespace std;

int funcion1(int);

int main(){
    
 int fac, n;
cout<<"Ingrese un numero"<<endl;
cin>> n;
 fac = funcion1(n);

cout<<"El factorial de "<<n<<" es: "<<fac<<endl;

return 0;
}

int funcion1(int n){
    int n_fact=1, i;

    for (i=1 ;i<=n; i++){
        n_fact =  n_fact* i;
    }
    return n_fact;
}