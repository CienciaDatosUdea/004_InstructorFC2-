#include "difusion.h"



Geometria::Geometria(int N_, double xmin_, double xmax_)
    :N(N_), xmin( xmin_), xmax( xmax_)   {

        X.resize(N);
        dx = (xmax-xmin)/N;
        for(int i =0; i<N;++i){
            X[i] = xmin + i * dx;
        }
};


InitialBoundaryCondition::InitialBoundaryCondition(Geometria &G_)
    :G(G_),u(G_.N, 0.0) {};

void InitialBoundaryCondition::boundaryCondition(){
    u[0] = 0;
    u[G.N-1] = 0;
};


void InitialBoundaryCondition::initialCondition(){

};