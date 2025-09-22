#include <cstdio>
#include <iostream>
#include <cmath>
#include <cstdlib>
#include <ctime>

const double eps = 1E-6;
const int N = 6;

struct Punto{
    double x;
    double y;       
};

double distancia(Punto a, Punto b){
    return sqrt( (a.x-b.x)*(a.x-b.x) + (a.y - b.y)*(a.y - b.y));
}

void normalizar(Punto &p, double radio){
    double norm = sqrt(p.x*p.x + p.y*p.y );
    if(norm > eps){ 
        p.x = radio*p.x/norm;
        p.y = radio*p.y/norm;
    }    
}

void generar_puntos_esfera(Punto &p , double radio){
    double theta;
    int i;

    for(i = 0; i < N; i++){
        theta = (double(rand())/RAND_MAX)*2.0*M_PI;   
        p.x = radio * cos(theta);
        p.y = radio * sin(theta); 
    }
}


int main(int argc, char *argv[]){

    int a = 0;
    Punto p1;
    Punto p2;
    
    p1.x = 0.1;
    p1.y = 0.3;
    
    p2.x=5.0;
    p2.y=5.0;
    
    std::cout<<p1.x<<"\n";
    std::cout<<p1.y<<"\n";

    std::cout<<p2.x<<"\n";
    std::cout<<p2.y<<"\n";
    
    double d=distancia(p1, p2);
    normalizar(p1, 2.0);


    return 0;
}

