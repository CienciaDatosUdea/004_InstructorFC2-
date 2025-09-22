#include <iostream>
#include <cmath>
#include <cstdlib>
#include <ctime>
#include <vector>

const int N = 10;
const double DELTA = 0.1;
const double PI = 3.14159265358979323846;

class Particula {
private:
    double x, y;
    double fx, fy;

public:
    Particula() : x(0), y(0), fx(0), fy(0) {}

    void inicializar() {
        double theta = (double(rand()) / RAND_MAX) * 2.0 * PI;
        x = cos(theta);
        y = sin(theta);
    }

    void perturbar() {
        double dx = (double(rand()) / RAND_MAX) * 2 * DELTA - DELTA;
        double dy = (double(rand()) / RAND_MAX) * 2 * DELTA - DELTA;
        x += dx;
        y += dy;
    }

    void asignarFuerza() {
        fx = double(rand()) / RAND_MAX;
        fy = double(rand()) / RAND_MAX;
    }

    double distancia(const Particula& otra) const {
        double dx = x - otra.x;
        double dy = y - otra.y;
        return sqrt(dx * dx + dy * dy);
    }

    double getFx() const { return fx; }
    double getFy() const { return fy; }
};

int main() {
    srand(time(NULL));
    std::vector<Particula> sistema(N);

    for (auto& p : sistema) p.inicializar();
    for (auto& p : sistema) p.asignarFuerza();

    for (auto& p : sistema) p.perturbar();
    for (auto& p : sistema) p.asignarFuerza();

    double max_dist = 0;
    for (int i = 0; i < N; ++i)
        for (int j = i + 1; j < N; ++j)
            max_dist = std::max(max_dist, sistema[i].distancia(sistema[j]));

    double fx_total = 0.0, fy_total = 0.0;
    for (auto& p : sistema) {
        fx_total += p.getFx();
        fy_total += p.getFy();
    }

    double f_total = sqrt(fx_total * fx_total + fy_total * fy_total);

    std::cout << "Distancia máxima: " << max_dist << "\n";
    std::cout << "Fuerza total resultante: " << f_total << "\n";

    return 0;
}
