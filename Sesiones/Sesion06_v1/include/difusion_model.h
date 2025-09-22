#include<iostream>
#include<vector>


class Geometria{
    public:
        Geometria(int N, double xmin, double xmax);
        int N;  
        double dx;  
        double xmin, xmax;
        std::vector<double>x;       
};


class Condiciones{
    public:
        Condiciones(Geometria &grid);
        Geometria &grid;
        std::vector<double> u;
        void condicionesFrontera();
        void condicionesIniciales();
};




class DiffusionSolver{
    public:
//        DiffusionSolver(Condiciones &cond);
        DiffusionSolver(Condiciones &G, double D_, double dt_, double tmax_);
        Condiciones &cond;
        double D, dt, t_max;

        void df_step();
        void run();
};
