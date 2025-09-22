
#include <iostream>
#include <cmath>
using namespace std;

int main(){

string triangulo;
float l1,base,c1,c2,p, A;

cout<<"Ingrese el tipo de triangulo (equilatero, isosceles, rectangulo)"<<endl;
cin>>triangulo;


if(triangulo == "equilatero"){
cout<<"Ingrese la longitud de uno de sus lados:"<<endl;
cin>>l1;
p = 3*l1;
A = (sqrt(3)/4)*pow(l1,2);
}
else if(triangulo == "isosceles"){
cout<<"Ingrese la longitud de dos de sus lados"<<endl;
cout<<"Lado:"<<endl;
cin>> l1;
cout<<"Base:"<<endl;
cin>> base;

p = 2*l1 + base;
A = sqrt(pow(l1,2) - pow(base,2)/4)*base/2;

}
else if(triangulo == "rectangulo"){
cout<<"Ingrese la longitud de sus catetos"<<endl;
cout<<"Ingrese el cateto 1"<<endl;
cin>>c1;

cout<<"Ingrese el cateto 2"<<endl;
cin>>c2;

float h = sqrt(pow(c1,2)+pow(c1,2));

p = c1 + h + c2;
A = c1*c2/2;
}
cout<<"El perímetro del triángulo es:"<<p<<endl;

cout<<"El area del triángulo es:"<<A<<endl;
return 0;
}
