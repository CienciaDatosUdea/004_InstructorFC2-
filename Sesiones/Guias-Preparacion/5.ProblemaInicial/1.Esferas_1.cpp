#include <cstdio>
#include <iostream>
#include <cmath>
#include <cstdlib>
#include <ctime>
#include <limits>

const double eps = 1E-6;
const int N = 6 + 1;
const int MAX_ITERS = 5000;
const double EPS = 1e-6;
const double ETA = 0.01;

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

void generar_puntos_esfera(Punto p[N] , double radio){
    double theta;
    int i;

    p[0].x=0.0;
    p[0].y=0.0;

    for(i = 1; i < N; i++){
        theta = (double(rand())/RAND_MAX)*2.0*M_PI;   
        p[i].x = radio * cos(theta);
        p[i].y = radio * sin(theta); 
    }
}


double energia_total(Punto p[N]){
    double E=0.0;
    double d;
    for(int i = 0; i < N; i++){
        for(int j = i+1; j < N; j++ ){
            d=distancia(p[i],p[j] );
        //    std::cout<<"(i,j)"<<i<<j<<"\t"<<d<<"\n";
        
            if(d<eps) 
                return std::numeric_limits<double>::infinity();
            E = E + 1/d;
        }
       
    }
    return E;
}


void calcular_gradientes(Punto puntos[N],Punto grad[N]){
    double dx;
    double dy;
    double d;
    double f;
    
    for(int i=0;i<N;i++){
        grad[i].x = 0.0;
        grad[i].y = 0.0;
        for(int j=0; j<N; j++){
            if(i==j) continue;
            dx = puntos[i].x-puntos[j].x;
            dy = puntos[i].y-puntos[j].y;
            d=sqrt(dx*dx+dy*dy);
            if(d>EPS){
                f=2.0/pow(d, 4);            
                grad[i].x += f*dx;
                grad[i].y += f*dx;
            }
        }
    }   
}

void optimizar(Punto puntos[N], double radio ) {
    Punto grad[N];
    for (int iter = 0; iter < MAX_ITERS; ++iter) {
        calcular_gradientes(puntos, grad);
        for (int i = 0; i < N; ++i) {
            puntos[i].x -= ETA * grad[i].x;
            puntos[i].y -= ETA * grad[i].y;
            normalizar(puntos[i], radio);
        }
    }
}


int main(int argc, char *argv[]){
    srand(time(NULL));

    
    int i;
    double radio = 2.0;
    double E;
    Punto puntos[N];        
    generar_puntos_esfera(puntos ,radio);    
    //E = energia_total(puntos);
    optimizar(puntos, radio);
    
    for(int i=0;i<N;i++){
        std::cout<<puntos[i].x<<"\t"<<puntos[i].y<<"\n";
        
    }

    return 0;
}

