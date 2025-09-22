#include <iostream>
#include <cmath>
#include <cstdlib>
#include <ctime>

const int N = 10;
const double DELTA = 0.1;
const double PI = 3.14159265358979323846;

struct Particula {
    double x, y;
    double fx, fy;
};

// Inicialización aleatoria en una circunferencia
void inicializar(Particula p[]) {
    for (int i = 0; i < N; ++i) {
        double theta = (double(rand()) / RAND_MAX) * 2.0 * PI;
        p[i].x = cos(theta);
        p[i].y = sin(theta);
    }
}

// Perturbación aleatoria dx, dy
void perturbar(Particula p[]) {
    for (int i = 0; i < N; ++i) {
        double dx = (double(rand()) / RAND_MAX) * 2 * DELTA - DELTA;
        double dy = (double(rand()) / RAND_MAX) * 2 * DELTA - DELTA;
        p[i].x += dx;
        p[i].y += dy;
    }
}

// Asignar fuerzas aleatorias entre 0 y 1
void asignarFuerzas(Particula p[]) {
    for (int i = 0; i < N; ++i) {
        p[i].fx = double(rand()) / RAND_MAX;
        p[i].fy = double(rand()) / RAND_MAX;
    }
}

// Calcular distancia entre dos partículas
double distancia(const Particula& a, const Particula& b) {
    double dx = a.x - b.x;
    double dy = a.y - b.y;
    return sqrt(dx * dx + dy * dy);
}

// Calcular distancia máxima entre todas
double distanciaMaxima(const Particula p[]) {
    double max_d = 0.0;
    for (int i = 0; i < N; ++i)
        for (int j = i + 1; j < N; ++j)
            max_d = std::max(max_d, distancia(p[i], p[j]));
    return max_d;
}

// Calcular magnitud de la fuerza total
double fuerzaTotal(const Particula p[]) {
    double fx_total = 0.0, fy_total = 0.0;
    for (int i = 0; i < N; ++i) {
        fx_total += p[i].fx;
        fy_total += p[i].fy;
    }
    return sqrt(fx_total * fx_total + fy_total * fy_total);
}

int main() {
    srand(time(NULL));
    Particula p[N];

    inicializar(p);
    perturbar(p);
    asignarFuerzas(p);

    std::cout << "Distancia máxima: " << distanciaMaxima(p) << "\n";
    std::cout << "Fuerza total resultante: " << fuerzaTotal(p) << "\n";
    return 0;
}
