#include <iostream>
#include <cmath>
#include <cstdlib>
#include <ctime>
#include <iomanip>
#include <limits>
#include <algorithm>

using namespace std;

const int N = 6;
const double r = 1.0;
const double R = 2.0 * r;
const double ETA = 0.05;
const int MAX_ITERS = 10000;
const double EPS = 1e-6;

// --- Función para generar ángulos aleatorios en [0, 2π)
void generar_angulos(double theta[N]) {
    for (int i = 0; i < N; ++i) {
        theta[i] = (double(rand()) / RAND_MAX) * 2.0 * M_PI;
    }
}

// --- Normaliza un ángulo a [0, 2π)
double normalizar_angulo(double ang) {
    while (ang < 0) ang += 2 * M_PI;
    while (ang >= 2 * M_PI) ang -= 2 * M_PI;
    return ang;
}

// --- Distancia euclidiana entre dos puntos sobre círculo usando ángulos
double distancia(double theta_i, double theta_j) {
    double dtheta = fabs(theta_i - theta_j);
    dtheta = min(dtheta, 2 * M_PI - dtheta); // distancia angular mínima
    return 2 * R * sin(dtheta / 2.0);
}

// --- Cálculo de energía tipo Coulomb
double energia_total(const double theta[N]) {
    double E = 0.0;
    for (int i = 0; i < N; ++i)
        for (int j = i + 1; j < N; ++j) {
            double d = distancia(theta[i], theta[j]);
            if (d < EPS) return numeric_limits<double>::infinity();
            E += 1.0 / (d * d);
        }
    return E;
}

// --- Gradiente de la energía respecto a cada ángulo θ_i
void calcular_gradientes(const double theta[N], double grad[N]) {
    for (int i = 0; i < N; ++i) {
        grad[i] = 0.0;
        for (int j = 0; j < N; ++j) {
            if (i == j) continue;
            double dtheta = theta[i] - theta[j];
            dtheta = atan2(sin(dtheta), cos(dtheta)); // ángulo en [-π, π]
            double dist = 2 * R * sin(fabs(dtheta) / 2.0);
            if (dist > EPS) {
                double f = 2.0 / (dist * dist * dist * dist);
                grad[i] += f * sin(dtheta);  // dirección de mayor repulsión
            }
        }
    }
}

// --- Optimización por descenso de energía
void optimizar(double theta[N]) {
    double grad[N];
    for (int iter = 0; iter < MAX_ITERS; ++iter) {
        calcular_gradientes(theta, grad);
        for (int i = 0; i < N; ++i) {
            theta[i] -= ETA * grad[i];
            theta[i] = normalizar_angulo(theta[i]);
        }
    }
}

// --- Verificar si hay superposición
bool verificar_solucion(const double theta[N]) {
    for (int i = 0; i < N; ++i)
        for (int j = i + 1; j < N; ++j)
            if (distancia(theta[i], theta[j]) < 2 * r - EPS)
                return false;
    return true;
}

// --- Imprimir resultados como coordenadas (x, y)
void imprimir_puntos(const double theta[N]) {
    cout << fixed << setprecision(6);
    for (int i = 0; i < N; ++i) {
        double x = R * cos(theta[i]);
        double y = R * sin(theta[i]);
        cout << "Centro " << i + 1 << ": (" << x << ", " << y << "), θ = " << theta[i] << " rad\n";
    }
}

int main() {
    srand(time(NULL));

    double theta[N];
    generar_angulos(theta);
    optimizar(theta);

    if (verificar_solucion(theta)) {
        cout << "✅ ¡Solución válida! Los círculos no se superponen.\n";
    } else {
        cout << "❌ Hay superposición con N = " << N << ".\n";
    }

    imprimir_puntos(theta);
    return 0;
}
