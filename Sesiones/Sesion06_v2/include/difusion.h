#include <cstdio>
#include <iostream>

class Geometria{
    public:
        Geometria(int N, double xmin, double xmax);
        int N;
        double xmin;
        double xmax;
        double dx;
        std::vector<double> X;  
}; 

class InitialBoundaryCondition{
    public:        
        InitialBoundaryCondition(Geometria &G);
        Geometria &G;
        std::vector<double> u;  
        void boundaryCondition();
        void initialCondition();
};






