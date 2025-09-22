#include <iostream>    
#include <cmath>        
#define M_pi 3.141592                         
using namespace std;                           

int main()                                     
{
 int option, a, b, c;
 float value, conv;
 cout<<"Ingrese su valor de temperatura:"<<endl;
 cin>> value;
 cout<<"Ingrese la unidad de temperatura que tiene (celsius=1, farenheit=2, kelvin=3), si quiere salir presione 4"<<endl;
 cin>>option;
 switch(option)
 {
  case 1:
  cout<<"Ingrese a que va a convertir (farenheit=1, kelvin=2)"<<endl;
  cin>>a;
  switch(a)
  {
  case 1:
  conv = ((1.8)*value) +32;
  cout<<conv<<endl;
  break;
  case 2:
  conv = value + 273.15;
  cout<<conv<<endl;
  break;
  default:
  cout<<"No ingresó un valor válido"<<endl;
  break;
  }
  break;

  case 2:
  cout<<"Ingrese a que va a convertir (celsius=1, kelvin=2)"<<endl;
  cin>>b;
  switch(b)
  {
   case 1:
   conv = (value-32)*(0.55);
   cout<<conv<<endl;
   break;
   case 2:
   conv = (value-32)*(0.55)+273.15;
   cout<<conv<<endl;
   break;
   default:
   cout<<"No ingresó un valor válido"<<endl;
   break;
  }
  break;

  case 3:
  cout<<"Ingrese a que va a convertir (celsius=1, farenheit=2)"<<endl;
  cin>>c;
  switch(c)
  {
   case 1:
   conv=value-273.15;
   cout<<conv<<endl;
   break;
   case 2:
   conv= (value-273.15)*(1.8)+32;
   cout<<conv<<endl;
   break;
   default:
   cout<<"No ingresó un valor válido"<<endl;
   break;
  }
  break;

  case 4:
  cout<<"A deseado salir"<<endl;
  break;
  
  default:
  cout<<"No ha selccionado una opción válida"<<endl;
  break;
 }
 return 0;
}