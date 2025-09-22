#include <iostream>
#include <cmath>
using namespace std;


int main() {

cout<<"Apuntador constante a datos no contantes"<<endl;
int x,y;
int * const ptr = &x;

//*ptr = 6; //Como es constante no puedo cambiar este valor 
//*ptr = &y; //Estoy asignando una dirección al valor de otra dirección


cout<<"Apuntador constante a datos constantes"<<endl;

int z = 3, w;
const int * const ptr2 = &z; //* asegura que todo lo que viene es puntero, y ademáa es constante entonces no se puede cambiar
cout<<*ptr2<<endl;

//*ptr2 = 6;
//*ptr2 = &w;



return 0;
}