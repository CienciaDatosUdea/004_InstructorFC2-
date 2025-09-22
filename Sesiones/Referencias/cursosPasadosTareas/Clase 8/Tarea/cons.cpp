
#include <iostream>
#include <cmath>
#include "head_file.h"
using namespace std;


Cuadrados::Cuadrados(float l){
    L = l;
}


void Cuadrados::Area(){
float A = pow(L,2);
float lc = L;
    for ( int i=1 ;i<=100; i++){
        float h = sqrt(2*pow((lc/2),2));
        A += pow(h,2);
        lc = h;
    }
cout<<"La suma de las áreas es: "<<A<<endl;
}

void Cuadrados::Perimetro(){
float P = 4*L;
float lp = L;
    for ( int i=1 ;i<=100; i++){
        float h = sqrt(2*pow((lp/2),2));
        P += 4*h;
        lp = h;
    }
cout<<"La suma de los perímetros es: "<<P<<endl;

}