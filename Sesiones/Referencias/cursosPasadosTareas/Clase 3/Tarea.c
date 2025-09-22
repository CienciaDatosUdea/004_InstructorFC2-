#include <iostream>
#include <cmath>
using namespace std;

int main(){

float A = 9, B =10 , C=11;
float a,b,c;
float Atrian, A_sombreada;
float arc1,arc2, arc3, arcT;

a = acos((-pow(A,2)+pow(B,2)+pow(C,2))/(2*B*C));
b = asin((sin(a)/A)*B);
c = asin((sin(a)/A)*C);


Atrian = B*sin(a)*C/2;

arc1 = (a/2)*pow(6,2);
arc2 = (b/2)*pow(5,2);
arc3 = (c/2)*pow(4,2);

arcT = arc1+arc2+arc3;

A_sombreada = Atrian-arcT;

cout<<"El area sombreada es igual a: "<<A_sombreada<<endl;
cout<<a+b+c<<endl;
cout<<b<<endl;
cout<<c<<endl;


    return 0;
}