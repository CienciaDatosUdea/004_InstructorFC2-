# include "difusion_model.h"
# include <iostream>
# include <cstdio>

Geometria::Geometria(int N_, double xmin_, double xmax_)
    :N(N_), xmin(xmin_), xmax(xmax_){
        
        dx = (xmax-xmin)*1.0/(N-1);
        x.resize(N);
        for(int i=0;i<N;i++){
            x[i] = xmin + dx*i;            
        }
};

Condiciones::Condiciones(Geometria &grid_)
    :grid(grid_), u(grid_.N,0.0){}

void Condiciones::condicionesIniciales(){
    for(int i=0;i<grid.N;i++){
        u[i] = 100;
    }
}

void Condiciones::condicionesFrontera(){
    u[0]=0.0;
    u[grid.N-1] = 0.0;
};


DiffusionSolver::DiffusionSolver(Condiciones &G, double D_, double dt_, double tmax_)
    :cond(G), D(D_), dt(dt_), t_max(tmax_){}

//void DiffusionSolver::step(){}

void DiffusionSolver::run(){
    
    int Nstep=static_cast<int>(t_max/dt);    

    for (int step=0; step<Nstep; step++){
        cond.condicionesFrontera();
        this->df_step();
    }
}

void DiffusionSolver::df_step(){
    std::vector<double> u_new(cond.grid.N);
    double alpha = D * dt / (cond.grid.dx * cond.grid.dx);

     for (int i = 1; i < cond.grid.N - 1; ++i) {
        u_new[i] = cond.u[i] + alpha * (cond.u[i + 1] - 2 * cond.u[i] + cond.u[i - 1]);
    }
    u_new[0]=0;
    u_new[cond.grid.N-1]=0.0;
    cond.u=u_new;
}



