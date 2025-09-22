#include <cstdio>
#include <cmath>
#include "difusion.h"
#include <iostream>
#include <fstream>


int main() {
    // Parámetros
    int N = 100;
    double xmin = 0.0;
    double xmax = 1.0;
   // Inicialización de geometría
    Geometria grid(N, xmin, xmax);
    
    for(int i= 0; i<N; ++ i){
            std::cout<<grid.X[i]<<"\n";
        }
    
}