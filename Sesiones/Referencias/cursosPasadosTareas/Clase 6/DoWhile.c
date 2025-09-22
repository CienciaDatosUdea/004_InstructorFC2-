#include <iostream>    
#include <cmath>        
#define M_pi 3.141592                         
using namespace std;                           

int main()                                     
{
 string clave;
 do
 {
  cout<<"Ingrese la clave, si desea salir ingrese x"<<endl;
  cin>>clave;
  if(clave=="x"){cout<<"Ha salido exitosamente"<<endl; break;}
  else if (clave=="123") {cout<<"Ingreso exitoso"<<endl;}
  else {cout<<"Clave equivocada"<<endl;}
 } while(clave != "123");

 return 0;
}