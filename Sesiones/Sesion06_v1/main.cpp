#include <cstdio>
#include <cmath>
#include "difusion_model.h"
#include <iostream>
#include <fstream>




int main() {
    // Parámetros
    int N = 100;
    double xmin = 0.0;
    double xmax = 1.0;
    double D = 0.1;
    double dt = 0.0001;
    double t_max = 0.01;

    // Inicialización de geometría
    Geometria grid(N, xmin, xmax);

    // Condiciones iniciales y de frontera
    Condiciones condiciones(grid);
    condiciones.condicionesIniciales();
    condiciones.condicionesFrontera();

    // Resolver la difusión
    DiffusionSolver solver(condiciones, D, dt, t_max);
    solver.run();

    // Imprimir resultado final (ej: a archivo o consola)
    std::ofstream outfile("solucion_final.txt");
    for (int i = 0; i < N; ++i) {
        outfile << grid.x[i] << " " << condiciones.u[i] << "\n";
    }
    outfile.close();

    std::cout << "Simulación completada. Resultado en 'solucion_final.txt'\n";
    return 0;
}

